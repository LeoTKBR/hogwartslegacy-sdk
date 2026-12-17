#ifndef UE4SS_SDK_BP_SkinFX_AncMagFillPotion_HPP
#define UE4SS_SDK_BP_SkinFX_AncMagFillPotion_HPP

class ABP_SkinFX_AncMagFillPotion_C : public ABP_SkinFX_Graph_Parent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D0 (size: 0x8)

    void SkinFXNotifyStart();
    void SkinFXNotifyEnd(ESkinFXEffectEndStyle EndStyle, float CurrentTime);
    void SkinFXNotifyRetrigger(float CurrentTime);
    void ExecuteUbergraph_BP_SkinFX_AncMagFillPotion(int32 EntryPoint);
}; // Size: 0x5D8

#endif
