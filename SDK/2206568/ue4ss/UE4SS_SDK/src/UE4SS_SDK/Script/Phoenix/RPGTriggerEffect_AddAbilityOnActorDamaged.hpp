#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_ActorDamaged.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class URPGAbilityBase;

    // Super Size: 0x58
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_AddAbilityOnActorDamaged : public WSDK::URPGTriggerEffect_ActorDamaged
    {
    public:
        // Properties.
        TSoftObjectPtr<URPGAbilityBase> RPGAbility{}; // 0x58
        float LifeTime{}; // 0x80
        bool bUseIngameSimulationTime{}; // 0x84
        uint8 padding_1[0x3]{}; // 0x85

        // Functions.
    };


}
