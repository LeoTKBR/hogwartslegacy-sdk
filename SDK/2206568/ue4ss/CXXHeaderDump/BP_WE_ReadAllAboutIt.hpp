#ifndef UE4SS_SDK_BP_WE_ReadAllAboutIt_HPP
#define UE4SS_SDK_BP_WE_ReadAllAboutIt_HPP

class ABP_WE_ReadAllAboutIt_C : public AWorldEventActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0280 (size: 0x8)
    class UDecalComponent* MI_WE_Food_Decal_2;                                        // 0x0288 (size: 0x8)
    class UDecalComponent* MI_WE_Food_Decal_01;                                       // 0x0290 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_FloorCloth_B;                              // 0x0298 (size: 0x8)
    class UStaticMeshComponent* SM_BroomRace_ActivityPad_RopeBend;                    // 0x02A0 (size: 0x8)
    class UStaticMeshComponent* SM_WE_NewspaperStack_Sml02;                           // 0x02A8 (size: 0x8)
    class UStaticMeshComponent* SM_Int_BCProps_CloseCrate_Medium_002_W;               // 0x02B0 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Trash_PaperScraps_A;                            // 0x02B8 (size: 0x8)
    class UHierarchicalInstancedStaticMeshComponent* HISM_4SM_HW_MC_Nail;             // 0x02C0 (size: 0x8)
    class UStaticMeshComponent* SM_WE_ScrunchedPaper;                                 // 0x02C8 (size: 0x8)
    class UHierarchicalInstancedStaticMeshComponent* HISM_2SM_Int_BCProps_CloseCrate_Medium_003_W; // 0x02D0 (size: 0x8)
    class UHierarchicalInstancedStaticMeshComponent* HISM_8SM_WE_NewspaperStack_SML;  // 0x02D8 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Trash_PaperScraps_B;                            // 0x02E0 (size: 0x8)
    class UChildActorComponent* Candle;                                               // 0x02E8 (size: 0x8)
    class UChildActorComponent* Lantern;                                              // 0x02F0 (size: 0x8)
    class UChildActorComponent* Newspaper12;                                          // 0x02F8 (size: 0x8)
    class UChildActorComponent* Newspaper11;                                          // 0x0300 (size: 0x8)
    class UChildActorComponent* Newspaper10;                                          // 0x0308 (size: 0x8)
    class UChildActorComponent* Newspaper9;                                           // 0x0310 (size: 0x8)
    class UChildActorComponent* Newspaper8;                                           // 0x0318 (size: 0x8)
    class UChildActorComponent* Newspaper7;                                           // 0x0320 (size: 0x8)
    class UChildActorComponent* Newspaper6;                                           // 0x0328 (size: 0x8)
    class UChildActorComponent* Newspaper5;                                           // 0x0330 (size: 0x8)
    class UChildActorComponent* Newspaper3;                                           // 0x0338 (size: 0x8)
    class UChildActorComponent* Newspaper1;                                           // 0x0340 (size: 0x8)
    class UChildActorComponent* Newspaper;                                            // 0x0348 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Trash_PaperScraps_C;                            // 0x0350 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0358 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0360 (size: 0x8)
    class USceneComponent* Newspapers;                                                // 0x0368 (size: 0x8)
    class USceneComponent* Dressing;                                                  // 0x0370 (size: 0x8)
    class ABP_Station_C* Station;                                                     // 0x0378 (size: 0x8)
    TArray<FString> RichPaperDBVariations;                                            // 0x0380 (size: 0x10)
    class UScheduledEntity* NewspaperHawker;                                          // 0x0390 (size: 0x8)
    class UNPC_ReactionComponent* ReactionComp;                                       // 0x0398 (size: 0x8)
    int32 DialogueSequence;                                                           // 0x03A0 (size: 0x4)
    FTimerHandle DialogueTimerHandle;                                                 // 0x03A8 (size: 0x8)
    int32 WorldEventStage;                                                            // 0x03B0 (size: 0x4)
    FString CurrentNewspaperEntry;                                                    // 0x03B8 (size: 0x10)

    void SetNewspaperVisuals();
    void SetStageComplete();
    void GetCurrentNewspaperEntry(FString& Entry);
    void TriggerOngoingVO();
    void AddWandToHand(class AActor* Actor);
    void StationExited();
    void StationEntered();
    void ReceiveBeginPlay();
    void InteractionInitiated(const class UObject* Caller);
    void HawkerCreated(class AActor* Actor, class UScheduledEntity* ScheduledEntity);
    void ExecuteUbergraph_BP_WE_ReadAllAboutIt(int32 EntryPoint);
}; // Size: 0x3C8

#endif
