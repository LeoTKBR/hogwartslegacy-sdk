#ifndef UE4SS_SDK_BP_Graveyard_DungeonEntrance_HPP
#define UE4SS_SDK_BP_Graveyard_DungeonEntrance_HPP

class ABP_Graveyard_DungeonEntrance_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_Int_BCProps_ToolBox_001_W;                         // 0x0250 (size: 0x8)
    class UStaticMeshComponent* E;                                                    // 0x0258 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_Rope_002;                                  // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_Lantern_001;                               // 0x0268 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Anvil_Hammer;                                   // 0x0270 (size: 0x8)
    class UChildActorComponent* ChildActor;                                           // 0x0278 (size: 0x8)
    class UStaticMeshComponent* DoorOpen;                                             // 0x0280 (size: 0x8)
    class UStaticMeshComponent* Cube46_StaticMeshComponent0;                          // 0x0288 (size: 0x8)
    class UStaticMeshComponent* SM_HW_CT_Gate_MiniGate_Door_StaticMeshComponent0;     // 0x0290 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Graveyard_Tomb_Large_E_StaticMeshComponent0;    // 0x0298 (size: 0x8)
    class UStaticMeshComponent* DoorClosed;                                           // 0x02A0 (size: 0x8)
    class UStaticMeshComponent* SM_HW_CT_GatePost_StaticMeshComponent0;               // 0x02A8 (size: 0x8)
    class UStaticMeshComponent* SM_HW_CT_GatePost2_StaticMeshComponent0;              // 0x02B0 (size: 0x8)
    class USceneComponent* SharedRoot;                                                // 0x02B8 (size: 0x8)
    bool FGMComplete;                                                                 // 0x02C0 (size: 0x1)
    FEventDateTime In Date;                                                           // 0x02C8 (size: 0x40)
    FEventDateTime In Date_0;                                                         // 0x0308 (size: 0x40)

    void DayNightMoonEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection MoonDirection, float MoonAltitudeDegrees, EMoonPhaseName Phase, bool bLate);
    void SwitchOn(class AActor* SwitchActor);
    void SwitchOff(class AActor* SwitchActor);
    void ReceiveBeginPlay();
    void OpenDoor();
    void CloseDoor();
    void DayNightSunEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection SunDirection, float SunAltitudeDegrees, bool bLate);
    void ExecuteUbergraph_BP_Graveyard_DungeonEntrance(int32 EntryPoint);
}; // Size: 0x348

#endif
