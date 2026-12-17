#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class URPGTriggerEffect_Base;

    // Super Size: 0x40
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_AdjustHealth : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        bool bRelyOnItemEffectiveness{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float HealthAdjustAmount{}; // 0x44
        bool bAdjustAsPercentage{}; // 0x48
        bool bApplyOnce{}; // 0x49
        uint8 padding_2[0x2]{}; // 0x4A
        float Duration{}; // 0x4C
        TArray<URPGTriggerEffect_Base*> OnBeginHealingTriggerEffects{}; // 0x50
        TArray<URPGTriggerEffect_Base*> OnEndHealingTriggerEffects{}; // 0x60
        uint8 padding_3[0x8]{}; // 0x70

        // Functions.
    };


}
