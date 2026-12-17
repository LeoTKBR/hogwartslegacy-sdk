#ifndef UE4SS_SDK_BP_HW_Toilet_E_Interact_HPP
#define UE4SS_SDK_BP_HW_Toilet_E_Interact_HPP

class ABP_HW_Toilet_E_Interact_C : public ABP_HW_Toilet_Interact_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)

    void InteractionInitiated();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HW_Toilet_E_Interact(int32 EntryPoint);
}; // Size: 0x338

#endif
