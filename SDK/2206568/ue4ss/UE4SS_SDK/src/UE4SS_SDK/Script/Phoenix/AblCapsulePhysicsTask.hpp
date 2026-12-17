#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCapsulePhysicsTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bEnablePhysicsAtStart{}; // 0x70
        bool bEnableGravityAtStart{}; // 0x71
        bool bEnablePhysicsAtEnd{}; // 0x72
        bool bEnableGravityAtEnd{}; // 0x73
        bool bLockXRotation{}; // 0x74
        bool bLockYRotation{}; // 0x75
        bool bLockZRotation{}; // 0x76
        uint8 padding_1[0x1]{}; // 0x77
        float LinearDampening{}; // 0x78
        uint8 padding_2[0x4]{}; // 0x7C

        // Functions.
    };


}
