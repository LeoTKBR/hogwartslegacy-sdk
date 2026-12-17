#ifndef UE4SS_SDK_BP_LumosSpell_HPP
#define UE4SS_SDK_BP_LumosSpell_HPP

class ABP_LumosSpell_C : public ALumosSpellTool
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A58 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0A60 (size: 0x8)
    class UInputComponent* ParentInputComponent;                                      // 0x0A68 (size: 0x8)
    bool IsRunning;                                                                   // 0x0A70 (size: 0x1)

    void InpActEvt_Stupefy_K2Node_CustomAnalogInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void OnStart();
    void OnStop();
    void ExecuteUbergraph_BP_LumosSpell(int32 EntryPoint);
}; // Size: 0xA71

#endif
