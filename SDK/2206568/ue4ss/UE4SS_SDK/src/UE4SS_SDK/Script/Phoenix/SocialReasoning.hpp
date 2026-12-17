#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/AmendSocapDetails.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpawnedStationTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/GreetingQueryData.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialActionTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationQueryData.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AFocusTrigger;
    class APawn;
    class UBTCustomComponent;
    class UBlackboardComponent;
    class UObject;
    class UStoryTeller;

    // Super Size: 0x248
    // Size: 0x530 (unaligned: 0x530, alignment: 0x8)
    class RC_UE4SS_SDK_API ASocialReasoning : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        FAmendSocapDetails SocialCapitalDetails{}; // 0x250
        uint8 padding_2[0x10]{}; // 0x278
        FMulticastScriptDelegate PlayerHasGreetedMeDelegate{}; // 0x288
        UBTCustomComponent* Mind{}; // 0x298
        UBlackboardComponent* Memory{}; // 0x2A0
        FMulticastScriptDelegate ThinkDelegate{}; // 0x2A8
        FMulticastScriptDelegate ChatDelegate{}; // 0x2B8
        FMulticastScriptDelegate CombatDelegate{}; // 0x2C8
        FMulticastScriptDelegate CompanionshipDelegate{}; // 0x2D8
        FMulticastScriptDelegate PerformTask_WaitForPlayerDelegate{}; // 0x2E8
        FMulticastScriptDelegate PerformTask_MoveToLocationDelegate{}; // 0x2F8
        FMulticastScriptDelegate PerformTask_MoveToStationDelegate{}; // 0x308
        FMulticastScriptDelegate PlayerSightedDelegate{}; // 0x318
        FMulticastScriptDelegate RunEQS_FindStationsDelegate{}; // 0x328
        FMulticastScriptDelegate RunEQS_FindSocialReasoningsDelegate{}; // 0x338
        FMulticastScriptDelegate InteractionCallbackDelegate{}; // 0x348
        FMulticastScriptDelegate GhostStoryEndedDelegate{}; // 0x358
        UStoryTeller* StoryTeller{}; // 0x368
        uint8 padding_3[0x20]{}; // 0x370
        float PatrolWaitTime{}; // 0x390
        TWeakObjectPtr<AFocusTrigger> LookAtMe{}; // 0x394
        uint8 padding_4[0x194]{}; // 0x39C

        // Functions.
        FGreetingQueryData WhomShallIGreet(TArray<AActor*>& PotentialGreetees, float& score)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:WhomShallIGreet", 52)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PotentialGreetees, TArray<AActor*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(score, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FGreetingQueryData, 0x14)
        }
        FGreetingQueryData WhomShallIAccompany(TArray<AActor*>& PotentialAccompaniers, float& score)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:WhomShallIAccompany", 52)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PotentialAccompaniers, TArray<AActor*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(score, float, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FGreetingQueryData, 0x14)
        }
        static bool TriggerSoloActionOnActor(AActor* InTargetActor, TEnumAsByte<SocialActionTypes> Story, TEnumAsByte<SocialSemanticIDs> Emotion, AActor* FocusActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:TriggerSoloActionOnActor", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialReasoning")
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Story, TEnumAsByte<SocialActionTypes>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Emotion, TEnumAsByte<SocialSemanticIDs>, 0x9)
            UE_COPY_PROPERTY_CUSTOM(FocusActor, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool TriggerSoloAction(TEnumAsByte<SocialActionTypes> Story, TEnumAsByte<SocialSemanticIDs> Emotion, AActor* FocusActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:TriggerSoloAction", 17)
            UE_COPY_PROPERTY_CUSTOM(Story, TEnumAsByte<SocialActionTypes>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Emotion, TEnumAsByte<SocialSemanticIDs>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(FocusActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void SuppressGreetingGhostStoriesOnActor(AActor* InTargetActor, bool InShouldSuppress, UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:SuppressGreetingGhostStoriesOnActor", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SocialReasoning")
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InShouldSuppress, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void SuppressGreetingGhostStories(bool InShouldSuppress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:SuppressGreetingGhostStories", 1)
            UE_COPY_PROPERTY_CUSTOM(InShouldSuppress, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartSettingGhostStoryInterestFactor(float InInterestLevel, EStandardManagedPriority InPriority, UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:StartSettingGhostStoryInterestFactor", 16)
            UE_COPY_PROPERTY_CUSTOM(InInterestLevel, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartActivateLookAtTrigger(bool inActivate, EStandardManagedPriority InPriority, FName InReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:StartActivateLookAtTrigger", 12)
            UE_COPY_PROPERTY_CUSTOM(inActivate, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InReason, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetGhostStoryInterestFactor(float inInterestFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:SetGhostStoryInterestFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(inInterestFactor, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SelectGhostStoryPartners(TArray<AActor*>& PotentialPartners, TArray<AActor*>& AvailablePartners)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:SelectGhostStoryPartners", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PotentialPartners, TArray<AActor*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailablePartners, TArray<AActor*>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void NoStationsFound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:NoStationsFound", 0)
            UE_CALL_FUNCTION()
        }
        bool MonitorTheAccompaniment(float LeashLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:MonitorTheAccompaniment", 5)
            UE_COPY_PROPERTY_CUSTOM(LeashLength, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool JoinStation(FStationQueryData& StationData, float Duration, bool OverwritePreviousGoal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:JoinStation", 38)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(OverwritePreviousGoal, bool, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StationData, FStationQueryData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x25)
        }
        void Greet(FGreetingQueryData& TheGreeting)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:Greet", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TheGreeting, FGreetingQueryData, 0x0)
        }
        bool GetUseOptimizedEQS()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:GetUseOptimizedEQS", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        APawn* GetReasonerPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:GetReasonerPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        FName GetReasonerName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:GetReasonerName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetReasonerDisplayName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:GetReasonerDisplayName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        UObject* GetReasoner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:GetReasoner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x0)
        }
        void GetFreeTimeMinMaxStationChangeTime(float& outMinTime, float& outMaxTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:GetFreeTimeMinMaxStationChangeTime", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outMinTime, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(outMaxTime, float, 0x4)
        }
        FGameplayTag GetDesiredBehavior()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:GetDesiredBehavior", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
        FGameplayTag GetCurrentBehavior()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:GetCurrentBehavior", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
        void FinishSettingGhostStoryInterestFactor(EStandardManagedPriority InPriority, UObject* InCaller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:FinishSettingGhostStoryInterestFactor", 16)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishActivateLookAtTrigger(EStandardManagedPriority InPriority, FName InReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:FinishActivateLookAtTrigger", 12)
            UE_COPY_PROPERTY_CUSTOM(InPriority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InReason, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void EndTheGhostStory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:EndTheGhostStory", 0)
            UE_CALL_FUNCTION()
        }
        bool CreateSocialInteractionForChat(FStationQueryData& ProvidedStationData, TEnumAsByte<ESpawnedStationTypes> SpawnedStationType, float TimeAvailable, bool IsDynamic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:CreateSocialInteractionForChat", 42)
            UE_COPY_PROPERTY_CUSTOM(SpawnedStationType, TEnumAsByte<ESpawnedStationTypes>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TimeAvailable, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(IsDynamic, bool, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ProvidedStationData, FStationQueryData, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x29)
        }
        bool CreateSocialInteraction(int32 MinimumInteractors, FStationQueryData& ProvidedStationData, TEnumAsByte<ESpawnedStationTypes> SpawnedStationType, float TimeAvailable, bool IsDynamic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:CreateSocialInteraction", 46)
            UE_COPY_PROPERTY_CUSTOM(MinimumInteractors, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpawnedStationType, TEnumAsByte<ESpawnedStationTypes>, 0x24)
            UE_COPY_PROPERTY_CUSTOM(TimeAvailable, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(IsDynamic, bool, 0x2C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ProvidedStationData, FStationQueryData, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2D)
        }
        bool AvailableToTellAGhostStory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:AvailableToTellAGhostStory", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AbandonTheGhostStory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SocialReasoning:AbandonTheGhostStory", 0)
            UE_CALL_FUNCTION()
        }
    };


}
