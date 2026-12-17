#ifndef UE4SS_SDK_BP_SceneAction_FlooAdvanceTime_HPP
#define UE4SS_SDK_BP_SceneAction_FlooAdvanceTime_HPP

class UBP_SceneAction_FlooAdvanceTime_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void AdvanceTime();
    void IsInstant();
    void OnInstant(float Time, bool IsScrubbing);
    void ExecuteUbergraph_BP_SceneAction_FlooAdvanceTime(int32 EntryPoint);
}; // Size: 0xB0

#endif
