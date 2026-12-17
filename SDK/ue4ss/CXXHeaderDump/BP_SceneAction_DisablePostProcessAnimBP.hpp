#ifndef UE4SS_SDK_BP_SceneAction_DisablePostProcessAnimBP_HPP
#define UE4SS_SDK_BP_SceneAction_DisablePostProcessAnimBP_HPP

class UBP_SceneAction_DisablePostProcessAnimBP_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void GetActionColor();
    void IsProxyRequiredBP();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void ExecuteUbergraph_BP_SceneAction_DisablePostProcessAnimBP(int32 EntryPoint);
}; // Size: 0xB0

#endif
