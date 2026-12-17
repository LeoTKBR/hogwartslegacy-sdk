#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventTimeSpan.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_Cooldown : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        FString GroupName{}; // 0x38
        bool bScalableCooldown{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        float DefaultScale{}; // 0x4C
        FWorldEventTimeSpan GroupMinCooldownTime{}; // 0x50
        FWorldEventTimeSpan GroupMaxCooldownTime{}; // 0x60
        FWorldEventTimeSpan GroupCooldownTime{}; // 0x70
        bool bRealTime{}; // 0x80
        uint8 padding_2[0xF]{}; // 0x81

        // Functions.
    };


}
