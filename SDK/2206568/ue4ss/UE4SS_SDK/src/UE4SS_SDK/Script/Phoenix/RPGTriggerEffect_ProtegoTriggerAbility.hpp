#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ProtegoReflectAttack.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class URPGAbilityBase;

    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_ProtegoTriggerAbility : public WSDK::URPGTriggerEffect_ProtegoReflectAttack
    {
    public:
        // Properties.
        TSoftObjectPtr<URPGAbilityBase> RPGAbility{}; // 0x50
        float LifeTime{}; // 0x78
        bool bUseIngameSimulationTime{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D

        // Functions.
    };


}
