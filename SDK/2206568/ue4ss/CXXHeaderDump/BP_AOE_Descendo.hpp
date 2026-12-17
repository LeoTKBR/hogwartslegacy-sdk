#ifndef UE4SS_SDK_BP_AOE_Descendo_HPP
#define UE4SS_SDK_BP_AOE_Descendo_HPP

class ABP_AOE_Descendo_C : public AMunitionType_AOE_MultiFX
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0660 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0668 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_AOE_Descendo(int32 EntryPoint);
}; // Size: 0x670

#endif
