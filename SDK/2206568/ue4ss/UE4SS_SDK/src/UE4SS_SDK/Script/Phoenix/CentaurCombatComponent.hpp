#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/CentaurAttackDescriptor.hpp>
#include <UE4SS_SDK/Script/Phoenix/CentaurRepositionDescriptor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCentaurCombatComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FCentaurRepositionDescriptor RepositionDescriptor{}; // 0xD0
        TMap<FName, FCentaurAttackDescriptor> AttackDescriptors{}; // 0xF0
        bool bUseStanceVariation{}; // 0x140
        uint8 padding_1[0x3]{}; // 0x141
        float StanceVariationAPercentage{}; // 0x144
        FGameplayTagContainer AAStanceTags_A{}; // 0x148
        FGameplayTagContainer AAStanceTags_B{}; // 0x168
        FGameplayTagContainer IAStanceTags_A{}; // 0x188
        FGameplayTagContainer IAStanceTags_B{}; // 0x1A8
        TArray<AActor*> PerceivedCombatTargets{}; // 0x1C8
        uint8 padding_2[0x8]{}; // 0x1D8

        // Functions.
        bool IsUsingStanceA()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CentaurCombatComponent:IsUsingStanceA", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
