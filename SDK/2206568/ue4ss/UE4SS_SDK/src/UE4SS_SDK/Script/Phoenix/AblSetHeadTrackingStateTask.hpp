#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHeadTrackingPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHeadTrackingState.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetHeadTrackingStateTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EHeadTrackingState::Type> HeadTrackingState{}; // 0x70
        bool bUseEndState{}; // 0x71
        TEnumAsByte<EHeadTrackingState::Type> EndHeadTrackingState{}; // 0x72
        TEnumAsByte<EHeadTrackingPriority::Type> HeadTrackingPriority{}; // 0x73
        bool bBroadcastChange{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75

        // Functions.
    };


}
