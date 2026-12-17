#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGameEvent_Intensity.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UMultiFX2_Base;

    // Super Size: 0x40
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_BroadcastAIEvent : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        AActor* Owner{}; // 0x40
        FGameplayTagContainer EventTags{}; // 0x48
        EGameEvent_Intensity EventIntensity{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        float Duration{}; // 0x6C
        float Range{}; // 0x70
        float TriggerChance{}; // 0x74
        FMultiFX TriggerFX{}; // 0x78
        TArray<UMultiFX2_Base*> TriggerFX2{}; // 0xA8

        // Functions.
    };


}
