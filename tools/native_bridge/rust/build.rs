fn main() {
    let target=std::env::var("TARGET").unwrap();
    assert!(target=="x86_64-pc-windows-msvc" || target=="x86_64-unknown-linux-gnu",
            "Only tested target configurations are supported");
    let dir=std::env::var("TK_BRIDGE_LIB_DIR").expect("Build the C++ bridge with CMake first");
    let file=if target.ends_with("msvc") {"tk_native_bridge.lib"} else {"libtk_native_bridge.a"};
    let lib=std::path::Path::new(&dir).join(file);
    assert!(lib.is_file(),"Missing native bridge library");
    println!("cargo:rerun-if-env-changed=TK_BRIDGE_LIB_DIR");
    println!("cargo:rerun-if-changed={}",lib.display());
    println!("cargo:rustc-link-search=native={dir}");
    println!("cargo:rustc-link-lib=static=tk_native_bridge");
    if target.ends_with("linux-gnu") { println!("cargo:rustc-link-lib=dylib=stdc++"); }
}
