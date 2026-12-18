//! Copied-value contract. No live engine objects or offsets.
pub mod capture;
#[repr(C)]
#[derive(Clone, Copy, Debug)]
pub struct SnapshotV1 {
    pub version: u32,
    pub byte_size: u32,
    pub sequence: u64,
    pub position: [f32;3],
    pub rotation_xyzw: [f32;4],
    pub velocity: [f32;3],
    pub health: f32,
    pub focus: f32,
}
extern "C" {
    fn tk_bridge_version() -> u32;
    fn tk_bridge_snapshot_size() -> u32;
    fn tk_bridge_validate(s: *const SnapshotV1, size: u32) -> u32;
    fn tk_bridge_test_fixture(out: *mut SnapshotV1,size: u32) -> u32;
}
pub fn validate(snapshot: &SnapshotV1) -> Result<(),u32> {
    let status=unsafe { tk_bridge_validate(snapshot,std::mem::size_of::<SnapshotV1>() as u32) };
    if status==0 { Ok(()) } else { Err(status) }
}
pub fn fixture() -> Result<SnapshotV1,u32> {
    let mut value=std::mem::MaybeUninit::<SnapshotV1>::uninit();
    let status=unsafe { tk_bridge_test_fixture(value.as_mut_ptr(),std::mem::size_of::<SnapshotV1>() as u32) };
    if status==0 { Ok(unsafe { value.assume_init() }) } else { Err(status) }
}
pub fn version_and_size() -> (u32,u32) {
    unsafe { (tk_bridge_version(),tk_bridge_snapshot_size()) }
}
#[cfg(test)]
mod tests {
    use super::*;
    #[test]
    fn layout_and_interop() {
        assert_eq!(version_and_size(),(1,64));
        assert_eq!(std::mem::size_of::<SnapshotV1>(),64);
        assert_eq!(std::mem::align_of::<SnapshotV1>(),8);
        assert_eq!(std::mem::offset_of!(SnapshotV1,position),16);
        assert_eq!(std::mem::offset_of!(SnapshotV1,rotation_xyzw),28);
        assert_eq!(std::mem::offset_of!(SnapshotV1,velocity),44);
        assert_eq!(std::mem::offset_of!(SnapshotV1,health),56);
        assert_eq!(std::mem::offset_of!(SnapshotV1,focus),60);
        let s=fixture().unwrap();
        assert_eq!(s.sequence,42);
        assert_eq!(s.position,[1.,2.,3.]);
        assert_eq!(s.rotation_xyzw,[0.,0.,0.,1.]);
        assert_eq!(s.velocity,[4.,5.,6.]);
        assert_eq!((s.health,s.focus),(100.,25.));
        assert_eq!(validate(&s),Ok(()));
    }
    #[test]
    fn reject_bad_values() {
        let mut s=fixture().unwrap();
        s.version=2;
        assert_eq!(validate(&s),Err(2));
        s.version=1;
        s.health=f32::NAN;
        assert_eq!(validate(&s),Err(3));
        s.health=100.;
        s.rotation_xyzw=[0.;4];
        assert_eq!(validate(&s),Err(3));
        assert_eq!(unsafe { tk_bridge_validate(std::ptr::null(),64) },1);
    }
}
