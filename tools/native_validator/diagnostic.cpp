// Report compiler observations only. Never establishes live game ABI.
#include <cstdint>
#include <iostream>
extern "C" std::uint64_t tk_sdk_probe(std::uint32_t field) noexcept;
extern "C" std::uint64_t tk_sdk_probe_base(std::uint32_t field) noexcept;

int main() {
    constexpr std::uint64_t expected[] = {0xB30,0x10,0x1AC,0x1B0,0x170,0x178,0x174,0xC,0x4,0xC,0x4,0x10,0x10,0x30,0x10,0x0,0x10,0x20};
    constexpr const char* names[] = {"Movement.size","Movement.align","MaxWalkSpeed","MaxWalkSpeedCrouched","GravityScale","JumpZVelocity","MaxStepHeight","FVector.size","FVector.align","FRotator.size","FRotator.align","FQuat.size","FQuat.align","FTransform.size","FTransform.align","FTransform.Rotation","FTransform.Translation","FTransform.Scale3D"};
    constexpr const char* bases[] = {"RC.UObject.size","RC.UObject.align","WSDK.UObject.size","WSDK.UObject.align","ActorComponent.size","ActorComponent.align","MovementComponent.size","MovementComponent.align","NavMovementComponent.size","NavMovementComponent.align","PawnMovementComponent.size","PawnMovementComponent.align","ActorComponent.padding_1"};
    // RC::Unreal::UObject is a UE4SS wrapper, not necessarily an actual game object.
    // Only compare WSDK sizes to the unchanged generated-header comments.
    constexpr std::uint64_t base_expected[] = {0,0,0x28,0x8,0xD0,0x8,0x110,0x8,0x150,0x8,0x158,0x8,0x28};
    std::uint32_t mismatches = 0;
    std::cout << "{\"schema\":1,\"build\":\"2206568\",\"scope\":\"offline diagnostic only\",\"checks\":[";
    for (std::uint32_t i=0; i<18; ++i) {
        const auto v=tk_sdk_probe(i);
        const bool match=v==expected[i];
        mismatches+=!match;
        std::cout << (i?",":"") << "{\"field\":\"" << names[i]
            << "\",\"expected\":" << expected[i] << ",\"observed\":" << v
            << ",\"delta\":" << static_cast<std::int64_t>(v)-static_cast<std::int64_t>(expected[i])
            << ",\"match\":" << (match?"true":"false") << "}";
    }
    std::cout << "],\"base_chain\":[";
    for(std::uint32_t i=0;i<13;++i) {
        const auto v=tk_sdk_probe_base(i);
        std::cout << (i?",":"") << "{\"field\":\"" << bases[i] << "\",\"observed\":" << v;
        if(i>=2) std::cout << ",\"expected_header\":" << base_expected[i]
            << ",\"delta\":" << static_cast<std::int64_t>(v)-static_cast<std::int64_t>(base_expected[i]);
        std::cout << "}";
    }
    std::cout << "],\"mismatches\":" << mismatches
        << ",\"status\":\"" << (mismatches?"FAIL":"MATCH") 
        << "\",\"live_native_abi\":\"NOT_VALIDATED\",\"host_install_allowed\":false}\n";
    return mismatches?1:0;
}
