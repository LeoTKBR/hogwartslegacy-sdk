#ifndef UE4SS_SDK_BP_SceneAction_CharacterCreator_HPP
#define UE4SS_SDK_BP_SceneAction_CharacterCreator_HPP

class UBP_SceneAction_CharacterCreator_C : public USceneAction_Blueprint
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    bool CCActive;                                                                    // 0x00B0 (size: 0x1)
    class UUI_BP_AvatarCreator_C* WidgetReference;                                    // 0x00B8 (size: 0x8)
    bool IsSecondInstance;                                                            // 0x00C0 (size: 0x1)
    TArray<int32> SuppressedCCTabs;                                                   // 0x00C8 (size: 0x10)

    void OnExitInterval(float Time, bool cancelled, bool IsScrubbing);
    void OnSetTimeInsideInterval(float Time, float LocalTime, bool IsScrubbing);
    void OnEnterInterval(float Time, bool IsScrubbing);
    void CC_Dismissed();
    void ExecuteUbergraph_BP_SceneAction_CharacterCreator(int32 EntryPoint);
}; // Size: 0xD8

#endif
