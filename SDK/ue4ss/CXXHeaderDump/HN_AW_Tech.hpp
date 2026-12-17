#ifndef UE4SS_SDK_HN_AW_Tech_HPP
#define UE4SS_SDK_HN_AW_Tech_HPP

class AHN_AW_Tech_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class ABP_StationDrinkTea_C* BP_StationDrinkTea7_5_ExecuteUbergraph_HN_AW_Tech_RefProperty; // 0x0258 (size: 0x8)
    class ABP_Stand4PFriendlyConvoStation_C* BP_Stand4PFriendlyConvoStation2_4_ExecuteUbergraph_HN_AW_Tech_RefProperty; // 0x0260 (size: 0x8)
    class ABP_Stand4PStation_C* BP_Stand4PStation3_2_ExecuteUbergraph_HN_AW_Tech_RefProperty; // 0x0268 (size: 0x8)
    class ABP_StandStation_LookingAt_4p_C* BP_StandStation_LookingAt_4p7_2_ExecuteUbergraph_HN_AW_Tech_RefProperty; // 0x0270 (size: 0x8)
    class ABP_Stand2PStation_C* BP_Stand2PStation_2_ExecuteUbergraph_HN_AW_Tech_RefProperty; // 0x0278 (size: 0x8)
    class ABP_Stand4PGossipStation_C* BP_Stand4PGossipStation5_2_ExecuteUbergraph_HN_AW_Tech_RefProperty; // 0x0280 (size: 0x8)
    class ABP_StationDrinkTea_C* BP_StationDrinkTea6_2_ExecuteUbergraph_HN_AW_Tech_RefProperty; // 0x0288 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_HN_AW_Tech(int32 EntryPoint);
}; // Size: 0x290

#endif
