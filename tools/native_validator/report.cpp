// Reports compiled layout evidence only; no live game access.
#include <cstdint>
#include <iostream>
extern "C" std::uint64_t tk_sdk_probe(std::uint32_t field) noexcept;

int main() {
    constexpr std::uint64_t expected[] = {0xB30,0x10,0x1AC,0x1B0,0x170,0x178,0x174,0xC,0x4,0xC,0x4,0x10,0x10,0x30,0x10,0x0,0x10,0x20};
    constexpr const char* names[] = {"size","alignment","MaxWalkSpeed","MaxWalkSpeedCrouched","GravityScale","JumpZVelocity","MaxStepHeight","FVector.size","FVector.align","FRotator.size","FRotator.align","FQuat.size","FQuat.align","FTransform.size","FTransform.align","FTransform.Rotation","FTransform.Translation","FTransform.Scale3D"};
    bool pass = true;
    std::cout << "{\"schema\":1,\"build\":\"2206568\",\"scope\":\"offline compiled layout\",\"observed\":{";
    for (std::uint32_t i=0; i<sizeof(expected)/sizeof(expected[0]); ++i) {
        auto value = tk_sdk_probe(i);
        pass = pass && value == expected[i];
        std::cout << (i ? "," : "") << "\"" << names[i] << "\":" << value;
    }
    std::cout << "},\"status\":\"" << (pass ? "PASS" : "FAIL")
              << "\",\"live_abi\":\"NOT_VALIDATED\"}\n";
    return pass ? 0 : 1;
}
