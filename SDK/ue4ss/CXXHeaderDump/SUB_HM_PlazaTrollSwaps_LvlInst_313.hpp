#ifndef UE4SS_SDK_SUB_HM_PlazaTrollSwaps_LvlInst_313_HPP
#define UE4SS_SDK_SUB_HM_PlazaTrollSwaps_LvlInst_313_HPP

class ASUB_HM_PlazaTrollSwaps_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class AActor* HM_TROLL_HIDE_OBJECTS_ExecuteUbergraph_SUB_HM_PlazaTrollSwaps_RefProperty; // 0x0258 (size: 0x8)
    class ABP_HM_OwlPost_Stack_C* BP_HM_OwlPost_Stack_2_ExecuteUbergraph_SUB_HM_PlazaTrollSwaps_RefProperty; // 0x0260 (size: 0x8)
    class ABP_HM_OwlPost_Packages_B_C* BP_HM_OwlPost_Packages_B_2_ExecuteUbergraph_SUB_HM_PlazaTrollSwaps_RefProperty; // 0x0268 (size: 0x8)

    void StatChangedEvent_Event_1(FName Key, int32 Value, int32 Delta);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_SUB_HM_PlazaTrollSwaps(int32 EntryPoint);
}; // Size: 0x270

#endif
