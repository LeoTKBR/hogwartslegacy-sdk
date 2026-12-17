#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblSetRightArmStateTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<ERightArmState::Type> RightArmState{}; // 0x70
        bool bUseEndState{}; // 0x71
        TEnumAsByte<ERightArmState::Type> EndRightArmState{}; // 0x72
        TEnumAsByte<ERightArmPriority::Type> RightArmPriority{}; // 0x73
        bool bBroadcastChange{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75

        // Functions.
    };


}
