#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class URPGAbilityBase;

    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_AddAbilityOnMessage : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        FString HermesMessage{}; // 0x40
        TSoftObjectPtr<URPGAbilityBase> RPGAbility{}; // 0x50
        float LifeTime{}; // 0x78
        bool bUseIngameSimulationTime{}; // 0x7C
        uint8 padding_1[0xB]{}; // 0x7D
        AActor* Owner{}; // 0x88

        // Functions.
    };


}
