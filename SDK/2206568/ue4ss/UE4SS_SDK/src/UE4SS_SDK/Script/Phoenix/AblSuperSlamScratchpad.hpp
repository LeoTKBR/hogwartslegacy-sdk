#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    class APhysicsConstraintActor;
    class URagdollControlComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UAblSuperSlamScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0xE8]{}; // 0x28
        APhysicsConstraintActor* PhysicsConstraintActor{}; // 0x110
        USkeletalMeshComponent* SkeletalMeshComp{}; // 0x118
        URagdollControlComponent* RagdollControlComp{}; // 0x120
        uint8 padding_2[0x8]{}; // 0x128

        // Functions.
    };


}
