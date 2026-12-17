#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETask_TargetTrackerType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETask_TargetType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblTargetTrackerTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ETask_TargetTrackerType TargetTrackerType{}; // 0x70
        ETask_TargetType TargetType{}; // 0x71
        TEnumAsByte<ETargetID::Type> TargetPriority{}; // 0x72
        uint8 padding_1[0x5]{}; // 0x73

        // Functions.
    };


}
