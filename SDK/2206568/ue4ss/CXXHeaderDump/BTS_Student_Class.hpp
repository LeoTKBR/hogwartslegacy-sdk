#ifndef UE4SS_SDK_BTS_Student_Class_HPP
#define UE4SS_SDK_BTS_Student_Class_HPP

class UBTS_Student_Class_C : public UBTService_AvaAITree
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    bool DisplayRelationship;                                                         // 0x00D8 (size: 0x1)
    bool DisplaySocialIntention;                                                      // 0x00D9 (size: 0x1)
    FDateTime TimeOfNextActivity;                                                     // 0x00E0 (size: 0x8)
    float DurationOfCurrentActivity;                                                  // 0x00E8 (size: 0x4)

    void ExcuseMe(const class UObject* Caller);
    void ServiceEnd(const class AActor* OwnerActor);
    void ReceiveSearchStart(class AActor* OwnerActor);
    void OnQueryFinishedEvent_Event_1(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void Nevermind(const class UObject* Caller);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ServiceBegin(const class AActor* OwnerActor);
    void OnQueryFinishedEvent_Event_0(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTS_Student_Class(int32 EntryPoint);
}; // Size: 0xEC

#endif
