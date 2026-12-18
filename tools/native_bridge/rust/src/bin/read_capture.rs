use std::path::PathBuf;
use tk_native_bridge_contract::{capture,version_and_size};
fn main() {
    let mut args=std::env::args_os().skip(1);
    let Some(path)=args.next() else {eprintln!("Usage: read_capture <UE4SS.log>");std::process::exit(2)};
    if args.next().is_some(){eprintln!("Expected one log path");std::process::exit(2);}
    if version_and_size()!=(1,64){eprintln!("C ABI mismatch");std::process::exit(1);}
    match capture::read_log(&PathBuf::from(path)){
        Ok(c)=>{
            let s=c.snapshot;
            println!("{{\"status\":\"PASS\",\"scope\":\"UE4SS reflection log to Rust and C++ copied-value ABI\",\"source_authenticated\":false,\"live_native_abi\":\"NOT_VALIDATED\",\"build\":\"{}\",\"run\":\"{}\",\"sequence\":{},\"position\":{:?},\"rotation_xyzw\":{:?},\"velocity\":{:?},\"health\":{},\"focus\":{}}}",capture::BUILD,c.run,s.sequence,s.position,s.rotation_xyzw,s.velocity,s.health,s.focus);
        }
        Err(e)=>{eprintln!("CAPTURE FAIL: {e}");std::process::exit(1);}
    }
}
