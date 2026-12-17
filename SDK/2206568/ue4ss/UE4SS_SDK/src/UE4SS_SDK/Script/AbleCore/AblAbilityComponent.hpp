#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblUberAbility.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityStartResult.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskResult.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagQuery.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;
    class UAblAbilityAsset;
    class UAblAbilityContext;
    class UAbleSettings;
    class USkeletalMeshComponent;

    // Super Size: 0xD0
    // Size: 0x1B8 (unaligned: 0x1B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbilityComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        float GlobalPlayRate{}; // 0xD8
        float GlobalMeshScale{}; // 0xDC
        bool m_Verbose{}; // 0xE0
        uint8 padding_2[0x1F]{}; // 0xE1
        UAblAbilityAsset* AblAbilityAsset{}; // 0x100
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x108
        TWeakObjectPtr<UAbleSettings> m_Settings{}; // 0x110
        FGameplayTagContainer m_TagContainer{}; // 0x118
        uint8 padding_3[0x48]{}; // 0x138
        FAblUberAbility AblUberAbility{}; // 0x180
        uint8 padding_4[0x18]{}; // 0x1A0

        // Functions.
        void UnpauseAllAbilities()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:UnpauseAllAbilities", 0)
            UE_CALL_FUNCTION()
        }
        static void TriggerAbleEvent(AActor* AbleOwner, AActor* AbleSender, FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:TriggerAbleEvent", 24)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblAbilityComponent")
            UE_COPY_PROPERTY_CUSTOM(AbleOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AbleSender, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetIgnorePlayAbility(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:SetIgnorePlayAbility", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveTag(FGameplayTag Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:RemoveTag", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void PauseAllAbilities()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:PauseAllAbilities", 0)
            UE_CALL_FUNCTION()
        }
        void PauseAbility(bool bEnable, UAblAbility* Abilit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:PauseAbility", 16)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Abilit, UAblAbility*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool MatchesQuery(FGameplayTagQuery Query)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:MatchesQuery", 73)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Query.TokenStreamVersion, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Query.TagDictionary, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<uint8>, Query.QueryTokenStream, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Query.UserDescription, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Query.AutoDescription, 0x0, 0x38)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        bool MatchesAnyTag(FGameplayTagContainer Container)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:MatchesAnyTag", 33)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Container.GameplayTags, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Container.ParentTags, 0x0, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool MatchesAllTags(FGameplayTagContainer Container)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:MatchesAllTags", 33)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Container.GameplayTags, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FGameplayTag>, Container.ParentTags, 0x0, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool IsPlayingAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:IsPlayingAbility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPassiveActive(UAblAbility* Ability)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:IsPassiveActive", 9)
            UE_COPY_PROPERTY_CUSTOM(Ability, UAblAbility*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsAbilityPaused(UAblAbility* Ability)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:IsAbilityPaused", 9)
            UE_COPY_PROPERTY_CUSTOM(Ability, UAblAbility*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasTag(FGameplayTag Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:HasTag", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasAbilityAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:HasAbilityAnimation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FGameplayTagContainer GetGameplayTagContainerBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:GetGameplayTagContainerBP", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x0)
        }
        UAblAbility* GetActiveAbility_New(FName ChannelName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:GetActiveAbility_New", 16)
            UE_COPY_PROPERTY_CUSTOM(ChannelName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblAbility*, 0x8)
        }
        UAblAbility* GetActiveAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:GetActiveAbility", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAblAbility*, 0x0)
        }
        void CancelAllAbilities(TEnumAsByte<EAblAbilityTaskResult> ResultToUse, bool bHideActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:CancelAllAbilities", 2)
            UE_COPY_PROPERTY_CUSTOM(ResultToUse, TEnumAsByte<EAblAbilityTaskResult>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bHideActor, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void CancelAbilityChannel(FName& ChannelName, TEnumAsByte<EAblAbilityTaskResult> ResultToUse, bool bHideActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:CancelAbilityChannel", 10)
            UE_COPY_PROPERTY_CUSTOM(ResultToUse, TEnumAsByte<EAblAbilityTaskResult>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bHideActor, bool, 0x9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ChannelName, FName, 0x0)
        }
        void CancelAbility(UAblAbility* Ability, TEnumAsByte<EAblAbilityTaskResult> ResultToUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:CancelAbility", 9)
            UE_COPY_PROPERTY_CUSTOM(Ability, UAblAbility*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResultToUse, TEnumAsByte<EAblAbilityTaskResult>, 0x8)
            UE_CALL_FUNCTION()
        }
        EAblAbilityStartResult CanActivateAbility(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:CanActivateAbility", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAblAbilityStartResult, 0x8)
        }
        EAblAbilityStartResult BranchAbility(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:BranchAbility", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAblAbilityStartResult, 0x8)
        }
        void AddTag(FGameplayTag Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:AddTag", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Tag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActorHiddenTimeout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:ActorHiddenTimeout", 0)
            UE_CALL_FUNCTION()
        }
        EAblAbilityStartResult ActivateAbility(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbilityComponent:ActivateAbility", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAblAbilityStartResult, 0x8)
        }
    };


}
