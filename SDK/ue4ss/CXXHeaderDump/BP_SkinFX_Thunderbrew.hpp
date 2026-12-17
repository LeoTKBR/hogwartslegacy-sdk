#ifndef UE4SS_SDK_BP_SkinFX_Thunderbrew_HPP
#define UE4SS_SDK_BP_SkinFX_Thunderbrew_HPP

class ABP_SkinFX_Thunderbrew_C : public ABP_SkinFX_Graph_Parent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D0 (size: 0x8)

    void SkinFXNotifyStart();
    void SkinFXNotifyRetrigger(float CurrentTime);
    void ExecuteUbergraph_BP_SkinFX_Thunderbrew(int32 EntryPoint);
}; // Size: 0x5D8

#endif
