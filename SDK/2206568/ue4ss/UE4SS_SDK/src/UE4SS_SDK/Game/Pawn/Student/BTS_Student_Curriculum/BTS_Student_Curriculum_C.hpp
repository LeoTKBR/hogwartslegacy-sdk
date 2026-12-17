#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryStatus.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/GameScheduler/TimeEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/BTService_SocialReasoning.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGoalStatusFlags.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationInteraction.hpp>
#include <UE4SS_SDK/Script/Phoenix/QueryFinishedData.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ASocialReasoning;
    class UEnvQueryInstanceBlueprintWrapper;
    class UObject;
    class UScheduledEntity;
    class UStationComponent;

    // Super Size: 0xD0
    // Size: 0x118 (unaligned: 0x114, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_Student_Curriculum_C : public WSDK::UBTService_SocialReasoning
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xD0
        UScheduledEntity* ScheduledEntity{}; // 0xD8
        TEnumAsByte<EGoalStatusFlags::Type> FutureGoalStatus{}; // 0xE0
        uint8 padding_1[0x3]{}; // 0xE1
        FName StationNeedingServiceKey{}; // 0xE4
        FName StationActionNameKey{}; // 0xEC
        FName StationConnectionIndexKey{}; // 0xF4
        FName StationInteractionTypeKey{}; // 0xFC
        FName StationUseDurationKey{}; // 0x104
        FName SkipValidationForTeleportToStation{}; // 0x10C

        // Functions.
        void SetSubBehavior()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:Set SubBehavior", 0)
            UE_CALL_FUNCTION()
        }
        void SetNewBehavior()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:Set New Behavior", 0)
            UE_CALL_FUNCTION()
        }
        void Chat(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:Chat", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractionCallback(ASocialReasoning* SocialReasoning, UStationComponent* InStation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:InteractionCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStation, UStationComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Companionship(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:Companionship", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Combat(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:Combat", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayerSighted(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:PlayerSighted", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServiceBegin(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:ServiceBegin", 8)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StationNeedsService(UObject* Caller, UStationComponent* StationComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:StationNeedsService", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StationComponent, UStationComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void PerformTask_WaitForPlayer(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:PerformTask_WaitForPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PerformTask_MoveToLocation(ASocialReasoning* SocialReasoning)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:PerformTask_MoveToLocation", 8)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Think(ASocialReasoning* SocialReasoning, FTimeEvent& TimeEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:Think", 56)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeEvent, FTimeEvent, 0x8)
        }
        void PerformTask_MoveToStation(ASocialReasoning* SocialReasoning, UStationComponent* InStation, EStationInteraction InStationInteractionType, FName InActionName, int32 InConnectionIndex, float InStationUseDuration, bool InSkipValidationForTeleport)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:PerformTask_MoveToStation", 37)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStation, UStationComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InStationInteractionType, EStationInteraction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InActionName, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InStationUseDuration, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InSkipValidationForTeleport, bool, 0x24)
            UE_CALL_FUNCTION()
        }
        void RunEQS_FindStations(ASocialReasoning* SocialReasoning, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, FQueryFinishedData& QueryFinishedDelegate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:RunEQS_FindStations", 32)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x10)
        }
        void FindStations_QueryFinished(UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:FindStations_QueryFinished", 9)
            UE_COPY_PROPERTY_CUSTOM(QueryInstance, UEnvQueryInstanceBlueprintWrapper*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryStatus, TEnumAsByte<EEnvQueryStatus::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void RunEQS_FindSocialReasonings(ASocialReasoning* SocialReasoning, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, FQueryFinishedData& QueryFinishedDelegate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:RunEQS_FindSocialReasonings", 32)
            UE_COPY_PROPERTY_CUSTOM(SocialReasoning, ASocialReasoning*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QueryFinishedDelegate, FQueryFinishedData, 0x10)
        }
        void FindSocialReasonings_QueryFinished(UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:FindSocialReasonings_QueryFinished", 9)
            UE_COPY_PROPERTY_CUSTOM(QueryInstance, UEnvQueryInstanceBlueprintWrapper*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryStatus, TEnumAsByte<EEnvQueryStatus::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_Student_Curriculum(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Student/BTS_Student_Curriculum.BTS_Student_Curriculum_C:ExecuteUbergraph_BTS_Student_Curriculum", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
