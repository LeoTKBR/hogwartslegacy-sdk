#ifndef UE4SS_SDK_TECH_LOC_Hogsmeade_LvlInst_46_HPP
#define UE4SS_SDK_TECH_LOC_Hogsmeade_LvlInst_46_HPP

class ATECH_LOC_Hogsmeade_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    ESeasonEnum NewVar_0;                                                             // 0x0258 (size: 0x1)
    bool Condition;                                                                   // 0x0259 (size: 0x1)
    class AAvaLevelStreamingVolumeSet* Stream_NeepSTATICPUMPKINS_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x0260 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* StreamAvShop_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x0268 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* StreamPlazaTrollSwaps_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x0270 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Halloween_Plaza_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x0278 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Christmas_Plaza_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x0280 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Halloween_Graveyard_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x0288 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Halloween_MainStreet_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x0290 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Christmas_MainStreet_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x0298 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Christmas_EastMainStreet_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x02A0 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Christmas_WestMainStreet_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x02A8 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Christmas_RiversEdge_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x02B0 (size: 0x8)
    class AAvaLevelStreamingVolumeSet* Stream_Halloween_WestMainStreet_ExecuteUbergraph_TECH_LOC_Hogsmeade_RefProperty; // 0x02B8 (size: 0x8)

    void StatChangedEvent_Event_0(FName Key, int32 Value, int32 Delta);
    void StatChangedEvent_Event_1(FName Key, int32 Value, int32 Delta);
    void StatChangedEvent_Event_2(FName Key, int32 Value, int32 Delta);
    void ReceiveBeginPlay();
    void StatChangedEvent_Event_3(FName Key, int32 Value, int32 Delta);
    void ExecuteUbergraph_TECH_LOC_Hogsmeade(int32 EntryPoint);
}; // Size: 0x2C0

#endif
