//! Parse the latest completed local reflection capture; not native ABI evidence.
use crate::{SnapshotV1,validate};
use std::io::{Read,Seek,SeekFrom};
use std::path::Path;
pub const BUILD:&str="2206568";
pub const HASH:&str="c810361c0683eb8214e891aa582406aed8d1fe5a5fa1780063f04b431d83c9b1";
const PREFIX:&str="[TKSDKBridge] ";
const MAX_TAIL:u64=8*1024*1024;
#[derive(Debug)]
pub struct Capture {pub run:String,pub snapshot:SnapshotV1}
fn valid_id(id:&str)->bool {
    match id.split_once('-') {
        Some((a,b))=>!a.is_empty()&&!b.is_empty()&&a.bytes().all(|c|c.is_ascii_digit())&&b.bytes().all(|c|c.is_ascii_digit()),
        _=>false,
    }
}
pub fn parse(text:&str)->Result<Capture,String> {
    let mut run:Option<&str>=None;
    let mut snapshot=None;
    let mut end=false;
    let mut bad=false;
    for line in text.lines() {
        let Some((_,payload))=line.split_once(PREFIX) else {continue};
        let p:Vec<_>=payload.trim().split('|').collect();
        match p[0] {
            "BEGIN"=>{
                run=None; snapshot=None; end=false; bad=false;
                if p.len()!=4||p[1]!=BUILD||p[2]!=HASH||!valid_id(p[3]) {bad=true;}
                else {run=Some(p[3]);}
            }
            "SNAPSHOT"=>{
                if run.is_none()||end||snapshot.is_some()||p.len()!=15||Some(p[1])!=run {bad=true;continue;}
                let seq=p[2].parse::<u64>().ok();
                if seq.is_none()||run.and_then(|s|s.split_once('-')).and_then(|(_,b)|b.parse::<u64>().ok())!=seq {bad=true;continue;}
                let values:Result<Vec<f32>,_>=p[3..].iter().map(|v|v.parse::<f32>()).collect();
                let Ok(v)=values else {bad=true;continue};
                let s=SnapshotV1{version:1,byte_size:64,sequence:seq.unwrap(),position:[v[0],v[1],v[2]],rotation_xyzw:[v[3],v[4],v[5],v[6]],velocity:[v[7],v[8],v[9]],health:v[10],focus:v[11]};
                if validate(&s).is_err(){bad=true;continue;}
                snapshot=Some(s);
            }
            "END"=>{
                if end||p.len()!=3||run.is_none()||Some(p[1])!=run||p[2]!="COMPLETE"||snapshot.is_none(){bad=true;}
                end=true;
            }
            _=>{}
        }
    }
    if bad||!end {return Err("Latest capture missing, failed, invalid or incomplete".into());}
    Ok(Capture{run:run.ok_or("Missing BEGIN")?.into(),snapshot:snapshot.ok_or("Missing SNAPSHOT")?})
}
pub fn read_log(path:&Path)->Result<Capture,String> {
    let mut file=std::fs::File::open(path).map_err(|e|e.to_string())?;
    let len=file.metadata().map_err(|e|e.to_string())?.len();
    let start=len.saturating_sub(MAX_TAIL);
    file.seek(SeekFrom::Start(start)).map_err(|e|e.to_string())?;
    let mut bytes=Vec::new();
    file.take(len-start).read_to_end(&mut bytes).map_err(|e|e.to_string())?;
    let data=if start>0 {
        let n=bytes.iter().position(|&b|b==b'\n').ok_or("No complete log line")?;
        &bytes[n+1..]
    }else{&bytes[..]};
    parse(&String::from_utf8_lossy(data))
}
#[cfg(test)]
mod tests {
    use super::*;
    fn good()->String {format!("[TKSDKBridge] BEGIN|{BUILD}|{HASH}|123-1\n[TKSDKBridge] SNAPSHOT|123-1|1|1|2|3|0|0|0|1|4|5|6|100|25\n[TKSDKBridge] END|123-1|COMPLETE\n")}
    #[test] fn valid_capture(){let c=parse(&good()).unwrap();assert_eq!(c.snapshot.position,[1.,2.,3.]);assert_eq!(c.snapshot.health,100.);}
    #[test] fn rejects_nan(){assert!(parse(&good().replace("|100|25","|NaN|25")).is_err());}
    #[test] fn rejects_bad_quat(){assert!(parse(&good().replace("|0|0|0|1|4","|0|0|0|0|4")).is_err());}
    #[test] fn rejects_latest_incomplete(){assert!(parse(&(good()+&format!("[TKSDKBridge] BEGIN|{BUILD}|{HASH}|123-2\n"))).is_err());}
    #[test] fn rejects_wrong_build(){assert!(parse(&good().replace(BUILD,"999")).is_err());}
    #[test] fn rejects_bad_sequence(){assert!(parse(&good().replace("SNAPSHOT|123-1|1|","SNAPSHOT|123-1|2|")).is_err());}
    #[test] fn rejects_failed_end(){assert!(parse(&good().replace("COMPLETE","FAIL|error")).is_err());}
    #[test] fn rejects_duplicate(){let s=good();let line=s.lines().nth(1).unwrap();assert!(parse(&s.replace("[TKSDKBridge] END",&format!("{line}\n[TKSDKBridge] END"))).is_err());}
}
