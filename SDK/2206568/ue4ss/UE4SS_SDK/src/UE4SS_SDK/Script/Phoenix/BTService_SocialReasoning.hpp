#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryStatus.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTService_AvaAITree.hpp>
#include <UE4SS_SDK/Script/GameScheduler/TimeEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationInteraction.hpp>
#include <UE4SS_SDK/Script/Phoenix/QueryFinishedData.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ASocialReasoning;
    class UEnvQueryInstanceBlueprintWrapper;
    class UStationComponent;

    // Super Size: 0xD0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_SocialReasoning : public WSDK::UBTService_AvaAITree
    {
    public:
        // Properties.

        // Functions.
        void Think(ASocialReasoning* SocialReasoning, FTimeEvent& TimeEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:Think", 56)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeEvent, FTimeEvent, 0x8)
        }
        void RunEQS_FindStations(ASocialReasoning* SocialReasoning, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, FQueryFinishedData& QueryFinishedDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:RunEQS_FindStations", 32)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x10)
        }
        void RunEQS_FindSocialReasonings(ASocialReasoning* SocialReasoning, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, FQueryFinishedData& QueryFinishedDelegate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:RunEQS_FindSocialReasonings", 32)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x10)
        }
        void PlayerSighted(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:PlayerSighted", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_WaitForPlayer(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:PerformTask_WaitForPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_MoveToStation(ASocialReasoning* SocialReasoning, UStationComponent* InStation, EStationInteraction InStationInteractionType, FName InActionName, int32 InConnectionIndex, float InStationUseDuration, bool InSkipValidationForTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:PerformTask_MoveToStation", 37)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStation, UStationComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InStationInteractionType, EStationInteraction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InActionName, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InStationUseDuration, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InSkipValidationForTeleport, bool, 0x24)
            UE_CALL_FUNCTION()
        }
        void PerformTask_MoveToLocation(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:PerformTask_MoveToLocation", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractionCallback(ASocialReasoning* SocialReasoning, UStationComponent* InStation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:InteractionCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStation, UStationComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteEQSQueryFinished(FQueryFinishedData& QueryFinishedDelegate, UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:ExecuteEQSQueryFinished", 25)
            UE_COPY_PROPERTY_CUSTOM(QueryInstance, UEnvQueryInstanceBlueprintWrapper*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(QueryStatus, TEnumAsByte<EEnvQueryStatus::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x0)
        }
        void Companionship(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:Companionship", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Combat(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:Combat", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Chat(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BTService_SocialReasoning:Chat", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
