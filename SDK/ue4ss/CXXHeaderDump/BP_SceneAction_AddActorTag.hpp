#ifndef UE4SS_SDK_BP_SceneAction_AddActorTag_HPP
#define UE4SS_SDK_BP_SceneAction_AddActorTag_HPP

class UBP_SceneAction_AddActorTag_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FName Tag;                                                                        // 0x00B0 (size: 0x8)
    bool bRemoveOnExit;                                                               // 0x00B8 (size: 0x1)

    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void ExecuteUbergraph_BP_SceneAction_AddActorTag(int32 EntryPoint);
}; // Size: 0xB9

#endif
