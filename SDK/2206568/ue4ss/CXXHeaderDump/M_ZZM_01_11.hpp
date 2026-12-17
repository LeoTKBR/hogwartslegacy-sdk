#ifndef UE4SS_SDK_M_ZZM_01_11_HPP
#define UE4SS_SDK_M_ZZM_01_11_HPP

class AM_ZZM_01_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Spires23_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0258 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Spires24_1_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0260 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Spires25_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0268 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Spires5_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0270 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Spires8_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0278 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Spires9_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0280 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge9_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0288 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge10_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0290 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge11_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x0298 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge12_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02A0 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge13_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02A8 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge14_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02B0 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge15_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02B8 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge16_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02C0 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge17_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02C8 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge18_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02D0 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge19_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02D8 (size: 0x8)
    class ABP_RaceTurboBubble_C* BP_TurboBubble_ZZM_Keenbridge20_ExecuteUbergraph_M_ZZM_01_RefProperty; // 0x02E0 (size: 0x8)

    void ReceiveBeginPlay();
    void ZZM_01_Spires_Updated(const class UObject* Caller, const FName& String);
    void ZZM_01_Tower_Updated(const class UObject* Caller, const FName& String);
    void ExecuteUbergraph_M_ZZM_01(int32 EntryPoint);
}; // Size: 0x2E8

#endif
