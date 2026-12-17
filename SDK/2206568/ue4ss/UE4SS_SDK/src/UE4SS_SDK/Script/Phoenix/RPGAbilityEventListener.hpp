#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UGameplayModComponent;
    class UGameplayPropertyMod;
    class URPGAbilityBase;
    class URPGAbilityComponent;
    class URPGTriggerEffect_Base;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener : public WSDK::URPGAbilityEventListener_Base
    {
    public:
        // Properties.
        bool bTriggerRandom{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float RandomTriggerChance{}; // 0x2C
        TArray<TSoftObjectPtr<URPGAbilityBase>> Abilities{}; // 0x30
        TArray<UGameplayPropertyMod*> mods{}; // 0x40
        TArray<URPGTriggerEffect_Base*> TriggerEffects{}; // 0x50
        AActor* OwnerActor{}; // 0x60
        TArray<FGuid> AbilityHandles{}; // 0x68
        UGameplayModComponent* ModComponent{}; // 0x78
        URPGAbilityComponent* AbilityComponent{}; // 0x80
        bool bTriggered{}; // 0x88
        uint8 padding_2[0xF]{}; // 0x89

        // Functions.
    };


}
