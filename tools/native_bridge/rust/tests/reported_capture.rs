use tk_native_bridge_contract::{capture,validate};
const EVIDENCE:&str=include_str!("fixtures/reported-phase4.log");

#[test]
fn seven_reported_captures_through_cpp() {
    let mut checked=0u64;
    for block in EVIDENCE.split("[TKSDKBridge] BEGIN|").skip(1) {
        let text=format!("[TKSDKBridge] BEGIN|{block}");
        let c=capture::parse(&text).expect("valid transcribed capture");
        checked+=1;
        assert_eq!(c.snapshot.sequence,checked+1);
        assert_eq!(c.snapshot.health,755.);
        assert!((c.snapshot.focus-47.6343765).abs()<0.0001);
        assert_eq!(validate(&c.snapshot),Ok(()));
    }
    assert_eq!(checked,7);
    let last=capture::parse(EVIDENCE).unwrap();
    assert_eq!(last.run,"1797550757-8");
    assert_eq!(last.snapshot.sequence,8);
}
