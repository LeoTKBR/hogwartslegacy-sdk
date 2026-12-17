#ifndef UE4SS_SDK_BP_SceneAction_DoorControlReverse_HPP
#define UE4SS_SDK_BP_SceneAction_DoorControlReverse_HPP

class UBP_SceneAction_DoorControlReverse_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)

    void OnEnterInterval(float Time, bool IsScrubbing);
    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void ExecuteUbergraph_BP_SceneAction_DoorControlReverse(int32 EntryPoint);
}; // Size: 0xB0

#endif
