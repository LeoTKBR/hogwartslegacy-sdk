#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETimedAbilityRetriggerBehaviour.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETimedAbilityUnit.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class URPGTriggerEffect_Base;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRPGTimeTriggers
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRPGTimeTriggers& operator=(const FRPGTimeTriggers& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseRatioOfLifetime{}; // 0x0
        TEnumAsByte<ETimedAbilityUnit> Unit{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float StartTime{}; // 0x4
        float StopTime{}; // 0x8
        TEnumAsByte<ETimedAbilityRetriggerBehaviour> RetriggerBehaviour{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        URPGTriggerEffect_Base* TriggerEffect{}; // 0x10
        bool bIsActive{}; // 0x18
        bool bWasActive{}; // 0x19
        bool bUseIngameSimulationTime{}; // 0x1A
        uint8 padding_3[0x5]{}; // 0x1B
        FDateTime StartTimeStamp{}; // 0x20
        FDateTime StopTimeStamp{}; // 0x28
        bool bRepeating{}; // 0x30
        uint8 padding_4[0x3]{}; // 0x31
        float LoopPauseTime{}; // 0x34

        // Functions.
    };


}
