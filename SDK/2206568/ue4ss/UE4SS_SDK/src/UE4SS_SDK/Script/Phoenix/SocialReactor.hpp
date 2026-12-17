#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/AmbientChatterTopicIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialActionTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialConversationData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialInteractionTypeIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class UAblAbilityContext;
    class UObject;
    class USocialReactor;

    // Super Size: 0x28
    // Size: 0x528 (unaligned: 0x528, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialReactor : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x28
        FMulticastScriptDelegate DetermineLeaderChange_Banner{}; // 0x68
        uint8 padding_2[0x4B0]{}; // 0x78

        // Functions.
        bool ValidateInteractionType(FName InTargetName, AActor* InTargetActor, TEnumAsByte<SocialInteractionTypeIDs> InInteractionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:ValidateInteractionType", 18)
            UE_COPY_PROPERTY_CUSTOM(InTargetName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InInteractionType, TEnumAsByte<SocialInteractionTypeIDs>, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        void ToggleAmbientChatterTopic(TEnumAsByte<AmbientChatterTopicIDs> InTopic, bool bInTurnOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:ToggleAmbientChatterTopic", 2)
            UE_COPY_PROPERTY_CUSTOM(InTopic, TEnumAsByte<AmbientChatterTopicIDs>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInTurnOn, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void StartSettingMissionGossipCalloutsMuted(bool InMuted, EStandardManagedPriority InPriority, UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:StartSettingMissionGossipCalloutsMuted", 16)
            UE_COPY_PROPERTY_CUSTOM(InMuted, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartEmoAbility(APawn* InActorPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:StartEmoAbility", 8)
            UE_COPY_PROPERTY_CUSTOM(InActorPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEmotionalState(FName InActorName, TEnumAsByte<SocialSemanticIDs> InSocialEmotion, int32 InMagnitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:SetEmotionalState", 16)
            UE_COPY_PROPERTY_CUSTOM(InActorName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSocialEmotion, TEnumAsByte<SocialSemanticIDs>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InMagnitude, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void ReportSocialAction(TEnumAsByte<SocialActionTypes> inActionID, FString& inActionData, FString& inLocationName, FString& InTargetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:ReportSocialAction", 56)
            UE_COPY_PROPERTY_CUSTOM(inActionID, TEnumAsByte<SocialActionTypes>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inActionData, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(inLocationName, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InTargetName, FString, 0x28)
            UE_CALL_FUNCTION()
        }
        void PerformNewDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:PerformNewDay", 0)
            UE_CALL_FUNCTION()
        }
        void PerformEndOfDayCleanup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:PerformEndOfDayCleanup", 0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityStart(int32 ChannelIndex, UAblAbilityContext* AbilityContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:OnAbilityStart", 16)
            UE_COPY_PROPERTY_CUSTOM(ChannelIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AbilityContext, UAblAbilityContext*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool MissionGossipCalloutsMuted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:MissionGossipCalloutsMuted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasIdentity(FName& InTargetName, TEnumAsByte<SocialSemanticIDs> Identity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:HasIdentity", 10)
            UE_COPY_PROPERTY_CUSTOM(Identity, TEnumAsByte<SocialSemanticIDs>, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTargetName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static USocialReactor* GetTheSocialReactor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:GetTheSocialReactor", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialReactor")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USocialReactor*, 0x0)
        }
        TArray<FName> GetIdentityNames(FName& InTargetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:GetIdentityNames", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTargetName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        TArray<FName> GetIdentityList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:GetIdentityList", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        void GetConversationOptions(FName InTargetName, AActor* InTargetActor, TArray<FSocialConversationData>& outConversationOptions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:GetConversationOptions", 32)
            UE_COPY_PROPERTY_CUSTOM(InTargetName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outConversationOptions, TArray<FSocialConversationData>, 0x10)
        }
        void FinishSettingMissionGossipCalloutsMuted(EStandardManagedPriority InPriority, UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:FinishSettingMissionGossipCalloutsMuted", 16)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void EndDialogInteraction(FName InTargetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:EndDialogInteraction", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void BeginDialogInteraction(FName InTargetName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:BeginDialogInteraction", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AllowConversation(FString& InTargetName, FString& inMyName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:AllowConversation", 33)
            UE_COPY_PROPERTY_CUSTOM(InTargetName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inMyName, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool AddNewIdentity(FName& InCharacterName, FName& InIdentityName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReactor:AddNewIdentity", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCharacterName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InIdentityName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
