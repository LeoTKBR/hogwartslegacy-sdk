#ifndef UE4SS_SDK_BP_SkinFX_GlowGraph_HPP
#define UE4SS_SDK_BP_SkinFX_GlowGraph_HPP

class ABP_SkinFX_GlowGraph_C : public ABP_SkinFX_Graph_Parent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D0 (size: 0x8)
    float EmissiveAmount_EmissiveAmount_FBC318D54D7DAED5FB1ABCB52741A5DC;             // 0x05D8 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> EmissiveAmount__Direction_FBC318D54D7DAED5FB1ABCB52741A5DC; // 0x05DC (size: 0x1)
    class UTimelineComponent* EmissiveAmount;                                         // 0x05E0 (size: 0x8)
    FLinearColor Color;                                                               // 0x05E8 (size: 0x10)
    float FadeOutStart;                                                               // 0x05F8 (size: 0x4)

    void EmissiveAmount__FinishedFunc();
    void EmissiveAmount__UpdateFunc();
    void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime);
    void SkinFXInitialUpdate();
    void SkinFXNotifyStart();
    void SkinFXNotifyRetrigger(float CurrentTime);
    void SkinFXNotifyKill();
    void ExecuteUbergraph_BP_SkinFX_GlowGraph(int32 EntryPoint);
}; // Size: 0x5FC

#endif
