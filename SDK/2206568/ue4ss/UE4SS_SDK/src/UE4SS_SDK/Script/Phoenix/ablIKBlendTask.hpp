#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAnimationDirectionSource.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UablIKBlendTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        bool bDisableAllIK{}; // 0x70
        bool bDisableFloorContact{}; // 0x71
        bool bDisableLookAt{}; // 0x72
        bool bDisablePoseFixup{}; // 0x73
        float BlendOutDuration{}; // 0x74
        float BlendInDuration{}; // 0x78
        EAnimationDirectionSource LowestAllowedLookAtPriority{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D

        // Functions.
    };


}
