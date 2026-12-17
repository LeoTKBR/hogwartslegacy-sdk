#ifndef UE4SS_SDK_BP_SkinFX_ApparateLoop_HPP
#define UE4SS_SDK_BP_SkinFX_ApparateLoop_HPP

class ABP_SkinFX_ApparateLoop_C : public ABP_SkinFX_ApparateParent_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0670 (size: 0x8)

    void SkinFXNotifyStart();
    void OnApparateFinished();
    void OnDisapparateFinished();
    void ExecuteUbergraph_BP_SkinFX_ApparateLoop(int32 EntryPoint);
}; // Size: 0x678

#endif
