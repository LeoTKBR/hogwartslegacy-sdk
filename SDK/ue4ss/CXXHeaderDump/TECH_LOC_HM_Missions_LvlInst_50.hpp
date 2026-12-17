#ifndef UE4SS_SDK_TECH_LOC_HM_Missions_LvlInst_50_HPP
#define UE4SS_SDK_TECH_LOC_HM_Missions_LvlInst_50_HPP

class ATECH_LOC_HM_Missions_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    FVector SecretPassageToHOG;                                                       // 0x0258 (size: 0xC)
    class AVFX_BP_PortraitPainting_FerdinandOctaviusPratt_Bar_C* ThreeBroomsticks_Frame; // 0x0268 (size: 0x8)
    class AVFX_BP_PortraitPainting_FerdinandOctaviusPratt_Bar_HogsHead_C* HogsHead_Frame; // 0x0270 (size: 0x8)
    FName PIP01_01;                                                                   // 0x0278 (size: 0x8)
    bool 3BComplete;                                                                  // 0x0280 (size: 0x1)
    bool HHComplete;                                                                  // 0x0281 (size: 0x1)
    FName PIP01_01_Hogsmeade;                                                         // 0x0284 (size: 0x8)
    class AStaticMeshActor* COM_07_BillywigStings_Mesh_ExecuteUbergraph_TECH_LOC_HM_Missions_RefProperty; // 0x0290 (size: 0x8)
    class ABP_InventoryObject_C* COM_07_BillyWigStings_ExecuteUbergraph_TECH_LOC_HM_Missions_RefProperty; // 0x0298 (size: 0x8)

    void OnStatChanged(FName Key, int32 Value, int32 Delta);
    void COM_07_Updated(const class UObject* Caller, const FName& String);
    void PIP01_01_Hogsmeade_Updated(const class UObject* Caller, const FName& String);
    void BndEvt__M_CVL_GryffSecretPassage_Trigger_K2Node_ActorBoundEvent_0_ActorBeginOverlapSignature__DelegateSignature(class AActor* OverlappedActor, class AActor* OtherActor);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_TECH_LOC_HM_Missions(int32 EntryPoint);
}; // Size: 0x2A0

#endif
