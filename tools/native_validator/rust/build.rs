fn main() {
    println!("cargo:rerun-if-env-changed=TKSDK_NATIVE_LIB_DIR");
    assert_eq!(std::env::var("TARGET").unwrap(), "x86_64-pc-windows-msvc",
               "Use matching Windows x64 MSVC target");
    let dir = std::env::var("TKSDK_NATIVE_LIB_DIR").expect("Build native probe with CMake first");
    let lib = std::path::Path::new(&dir).join("tk_sdk_probe.lib");
    assert!(lib.is_file(), "Missing tk_sdk_probe.lib");
    println!("cargo:rerun-if-changed={}", lib.display());
    println!("cargo:rustc-link-search=native={}", dir);
    println!("cargo:rustc-link-lib=static=tk_sdk_probe");
}
