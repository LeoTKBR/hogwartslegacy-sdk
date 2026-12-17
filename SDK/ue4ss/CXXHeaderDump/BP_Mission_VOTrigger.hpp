#ifndef UE4SS_SDK_BP_Mission_VOTrigger_HPP
#define UE4SS_SDK_BP_Mission_VOTrigger_HPP

class ABP_Mission_VOTrigger_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UTextRenderComponent* TextRender;                                           // 0x0250 (size: 0x8)
    class UBoxComponent* Box;                                                         // 0x0258 (size: 0x8)
    class UStaticMeshComponent* VOTrigger;                                            // 0x0260 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0268 (size: 0x8)
    TEnumAsByte<E_Hog_CamTriggerShape::Type> TriggerShape;                            // 0x0270 (size: 0x1)
    TArray<FMissionName> Mission_NewSetup;                                            // 0x0278 (size: 0x10)
    TArray<FString> StepNickname;                                                     // 0x0288 (size: 0x10)
    TArray<FCharacterName> VO_Actor;                                                  // 0x0298 (size: 0x10)
    bool PlayerInTrigger;                                                             // 0x02A8 (size: 0x1)
    bool BipedPlayerInTrigger;                                                        // 0x02A9 (size: 0x1)
    bool PlayerMountInTrigger;                                                        // 0x02AA (size: 0x1)
    FDialogueConversationReference DialogueReference;                                 // 0x02B0 (size: 0x10)
    class UAvaAudioDialogueEvent* DialogueEvent (Deprecated);                         // 0x02C0 (size: 0x8)
    int32 N Shot;                                                                     // 0x02C8 (size: 0x4)
    bool RepeatWhileInTrigger;                                                        // 0x02CC (size: 0x1)
    float RepeatMinDelay;                                                             // 0x02D0 (size: 0x4)
    float RepeatMaxDelay;                                                             // 0x02D4 (size: 0x4)
    bool SuppressWhenMissionGossipMuted;                                              // 0x02D8 (size: 0x1)
    TArray<AActor*> Students;                                                         // 0x02E0 (size: 0x10)
    class AActor* PlayOnThisActor;                                                    // 0x02F0 (size: 0x8)
    bool TriggerVisibleInGame;                                                        // 0x02F8 (size: 0x1)
    bool PrintDebug;                                                                  // 0x02F9 (size: 0x1)
    bool PlayOnExit;                                                                  // 0x02FA (size: 0x1)
    TArray<FName> LockName;                                                           // 0x0300 (size: 0x10)
    TArray<FName> MissionNames;                                                       // 0x0310 (size: 0x10)
    TArray<FString> ActiveStepNicknames;                                              // 0x0320 (size: 0x10)
    bool Active?;                                                                     // 0x0330 (size: 0x1)
    bool MountCheck;                                                                  // 0x0331 (size: 0x1)
    EMountTypes MountType;                                                            // 0x0332 (size: 0x1)
    float TriggerCooldown;                                                            // 0x0334 (size: 0x4)
    bool StartWithCooldown;                                                           // 0x0338 (size: 0x1)
    bool CompanionCheck;                                                              // 0x0339 (size: 0x1)
    FString Start time;                                                               // 0x0340 (size: 0x10)
    FString End time;                                                                 // 0x0350 (size: 0x10)
    bool Register for MEP wait event;                                                 // 0x0360 (size: 0x1)
    bool PlayOnlyIfTracked;                                                           // 0x0361 (size: 0x1)
    float MEP wait event delay;                                                       // 0x0364 (size: 0x4)
    bool MEPEventRegistered;                                                          // 0x0368 (size: 0x1)
    FName KillStat;                                                                   // 0x036C (size: 0x8)
    int32 KillStatValue;                                                              // 0x0374 (size: 0x4)
    int32 PlayerOverlapCounter;                                                       // 0x0378 (size: 0x4)

    void CorrectTimeString(FString TimeString, FString& CorrectedTimeString);
    void GetTimeStringValid(FString TimeString, bool& Valid);
    void ValidateTimeStrings();
    void UpdateIsPlayerInTrigger();
    void UserConstructionScript();
    void DialogComplete();
    void PlayVO();
    void BndEvt__StaticMesh_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__StaticMesh_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void PlayVORepeat();
    void ReceiveBeginPlay();
    void WhoIsHere();
    void SwitchOn(class AActor* SwitchActor);
    void SwitchOff(class AActor* SwitchActor);
    void RegisterMEPWait(bool Register);
    void MEPWaitComplete(const class UObject* Caller, const FMissionID& MissionID);
    void ExecuteUbergraph_BP_Mission_VOTrigger(int32 EntryPoint);
}; // Size: 0x37C

#endif
