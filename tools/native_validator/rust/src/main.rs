// Narrow scalar C ABI probe; no Unreal objects cross the boundary.
extern "C" { fn tk_sdk_probe(field: u32) -> u64; }

fn main() {
    let expected = [0xB30,0x10,0x1AC,0x1B0,0x170,0x178,0x174];
    let observed: Vec<u64> = (0..expected.len() as u32)
        .map(|i| unsafe { tk_sdk_probe(i) }).collect();
    let invalid = unsafe { tk_sdk_probe(u32::MAX) };
    let passed = observed.as_slice() == expected.as_slice() && invalid == u64::MAX;
    println!("{{\"schema\":1,\"build\":\"2206568\",\"scope\":\"offline compiled movement layout and scalar C ABI\",\"status\":\"{}\",\"observed\":{:?},\"invalid_selector\":{},\"live_abi\":\"NOT_VALIDATED\"}}",
             if passed {"PASS"} else {"FAIL"}, observed, invalid);
    if !passed { std::process::exit(1); }
}
