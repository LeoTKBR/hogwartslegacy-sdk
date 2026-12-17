#ifndef UE4SS_SDK_BTS_Student_Curriculum_HPP
#define UE4SS_SDK_BTS_Student_Curriculum_HPP

class UBTS_Student_Curriculum_C : public UBTService_SocialReasoning
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class UScheduledEntity* ScheduledEntity;                                          // 0x00D8 (size: 0x8)
    TEnumAsByte<EGoalStatusFlags::Type> FutureGoalStatus;                             // 0x00E0 (size: 0x1)
    FName StationNeedingServiceKey;                                                   // 0x00E4 (size: 0x8)
    FName StationActionNameKey;                                                       // 0x00EC (size: 0x8)
    FName StationConnectionIndexKey;                                                  // 0x00F4 (size: 0x8)
    FName StationInteractionTypeKey;                                                  // 0x00FC (size: 0x8)
    FName StationUseDurationKey;                                                      // 0x0104 (size: 0x8)
    FName SkipValidationForTeleportToStation;                                         // 0x010C (size: 0x8)

    void Set SubBehavior();
    void Set New Behavior();
    void Chat(const class ASocialReasoning* SocialReasoning);
    void InteractionCallback(const class ASocialReasoning* SocialReasoning, class UStationComponent* InStation);
    void Companionship(const class ASocialReasoning* SocialReasoning);
    void Combat(const class ASocialReasoning* SocialReasoning);
    void PlayerSighted(const class ASocialReasoning* SocialReasoning);
    void ServiceBegin(const class AActor* OwnerActor);
    void StationNeedsService(const class UObject* Caller, const class UStationComponent* StationComponent);
    void PerformTask_WaitForPlayer(const class ASocialReasoning* SocialReasoning);
    void PerformTask_MoveToLocation(const class ASocialReasoning* SocialReasoning);
    void Think(const class ASocialReasoning* SocialReasoning, const FTimeEvent& TimeEvent);
    void PerformTask_MoveToStation(const class ASocialReasoning* SocialReasoning, const class UStationComponent* InStation, const EStationInteraction InStationInteractionType, const FName InActionName, const int32 InConnectionIndex, const float InStationUseDuration, const bool InSkipValidationForTeleport);
    void RunEQS_FindStations(const class ASocialReasoning* SocialReasoning, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, const FQueryFinishedData& QueryFinishedDelegate);
    void FindStations_QueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void RunEQS_FindSocialReasonings(const class ASocialReasoning* SocialReasoning, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, const FQueryFinishedData& QueryFinishedDelegate);
    void FindSocialReasonings_QueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTS_Student_Curriculum(int32 EntryPoint);
}; // Size: 0x114

#endif
