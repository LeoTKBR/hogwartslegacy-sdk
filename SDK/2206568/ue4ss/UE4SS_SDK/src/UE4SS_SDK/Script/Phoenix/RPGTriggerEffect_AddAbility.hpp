#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETimedAbilityUnit.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class URPGAbilityBase;

    // Super Size: 0x40
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_AddAbility : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        TSoftObjectPtr<URPGAbilityBase> RPGAbility{}; // 0x40
        TEnumAsByte<ETimedAbilityUnit> DurationUnit{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        float Duration{}; // 0x6C
        bool bUseIngameSimulationTime{}; // 0x70
        bool bResetOnDayEnd{}; // 0x71
        uint8 padding_2[0x6]{}; // 0x72

        // Functions.
    };


}
