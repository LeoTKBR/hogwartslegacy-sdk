#ifndef UE4SS_SDK_BP_SkinFX_Disillusionment_HPP
#define UE4SS_SDK_BP_SkinFX_Disillusionment_HPP

class ABP_SkinFX_Disillusionment_C : public ABP_SkinFX_Graph_Parent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05D0 (size: 0x8)

    void SkinFXNotifyStart();
    void SkinFXNotifyKill();
    void ExecuteUbergraph_BP_SkinFX_Disillusionment(int32 EntryPoint);
}; // Size: 0x5D8

#endif
