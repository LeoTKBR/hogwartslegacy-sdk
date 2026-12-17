#ifndef UE4SS_SDK_BP_SceneAction_SetMeshComponentVisibility_HPP
#define UE4SS_SDK_BP_SceneAction_SetMeshComponentVisibility_HPP

class UBP_SceneAction_SetMeshComponentVisibility_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    bool Visible;                                                                     // 0x00B0 (size: 0x1)
    bool ResetOnActionEnd;                                                            // 0x00B1 (size: 0x1)
    bool PropagateToChildren;                                                         // 0x00B2 (size: 0x1)
    FName ComponentTag;                                                               // 0x00B4 (size: 0x8)
    TArray<bool> PreviousVisiblity;                                                   // 0x00C0 (size: 0x10)
    TArray<UMeshComponent*> MeshComponents;                                           // 0x00D0 (size: 0x10)

    void IsInstant();
    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void OnInstant(float Time, bool IsScrubbing);
    void ExecuteUbergraph_BP_SceneAction_SetMeshComponentVisibility(int32 EntryPoint);
}; // Size: 0xE0

#endif
