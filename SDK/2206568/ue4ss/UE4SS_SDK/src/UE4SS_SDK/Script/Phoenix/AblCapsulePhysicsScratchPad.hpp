#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblCapsulePhysicsScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        bool bInitLockXRotation{}; // 0x28
        bool bInitLockYRotation{}; // 0x29
        bool bInitLockZRotation{}; // 0x2A
        uint8 padding_1[0x1]{}; // 0x2B
        float LinearDampening{}; // 0x2C

        // Functions.
    };


}
