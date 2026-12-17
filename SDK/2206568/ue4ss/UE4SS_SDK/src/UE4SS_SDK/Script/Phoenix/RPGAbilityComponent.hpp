#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ActiveAbility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD0
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate NotifyUIAdd{}; // 0xD0
        FMulticastScriptDelegate NotifyUIChange{}; // 0xE0
        FMulticastScriptDelegate NotifyUIRemove{}; // 0xF0
        uint8 padding_1[0x50]{}; // 0x100
        TMap<FGuid, FActiveAbility> ActiveAbilities{}; // 0x150
        TMap<FName, float> CooldownGroups{}; // 0x1A0
        TArray<FGuid> CurrentlyLoading{}; // 0x1F0
        FGameplayTagContainer AbilityTags{}; // 0x200
        uint8 padding_2[0xC]{}; // 0x220
        bool bTickOnScheduler{}; // 0x22C
        uint8 padding_3[0x3]{}; // 0x22D

        // Functions.
        void RemoveAbility(FGuid& AbilityID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:RemoveAbility", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AbilityID, FGuid, 0x0)
        }
        void OnSaveGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:OnSaveGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnRemoveAbilityUI__DelegateSignature(FString& SourceID, int32 SlotNo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:OnRemoveAbilityUI__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(SourceID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNo, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        void OnEndOfDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:OnEndOfDay", 0)
            UE_CALL_FUNCTION()
        }
        void OnChangeAbilityUI__DelegateSignature(FString& SourceID, int32 SlotNo, float CurrentTicks, float MaxTicks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:OnChangeAbilityUI__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(SourceID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNo, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CurrentTicks, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(MaxTicks, float, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnAddAbilityUI__DelegateSignature(FString& SourceID, int32 SlotNo, float Ticks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:OnAddAbilityUI__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(SourceID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotNo, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Ticks, float, 0x14)
            UE_CALL_FUNCTION()
        }
        static bool HasAbilityTagBP(AActor* Owner, FGameplayTag Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:HasAbilityTagBP", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__RPGAbilityComponent")
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x8, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool CanAddAbility(FName AbilityName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:CanAddAbility", 9)
            UE_COPY_PROPERTY_CUSTOM(AbilityName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FGuid AddAbility(FName AbilityName, bool bForceSyncLoad)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityComponent:AddAbility", 28)
            UE_COPY_PROPERTY_CUSTOM(AbilityName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceSyncLoad, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGuid, 0xC)
        }
    };


}
