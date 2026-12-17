#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblNPCTurnToTaskDestination.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPCTurnToTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        EAblNPCTurnToTaskDestination RotationTarget{}; // 0x70
        bool bTrackTarget{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        FRotator RotationOffset{}; // 0x74
        bool SetYaw{}; // 0x80
        bool SetPitch{}; // 0x81
        uint8 padding_2[0x6]{}; // 0x82
        FAlphaBlend Blend{}; // 0x88
        uint8 padding_3[0x8]{}; // 0xB8

        // Functions.
    };


}
