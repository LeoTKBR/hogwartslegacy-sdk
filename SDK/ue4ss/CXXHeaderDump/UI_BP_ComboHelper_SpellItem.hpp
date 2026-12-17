#ifndef UE4SS_SDK_UI_BP_ComboHelper_SpellItem_HPP
#define UE4SS_SDK_UI_BP_ComboHelper_SpellItem_HPP

class UUI_BP_ComboHelper_SpellItem_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* Ready;                                                    // 0x0270 (size: 0x8)
    class UWidgetAnimation* Fail;                                                     // 0x0278 (size: 0x8)
    class UWidgetAnimation* Success;                                                  // 0x0280 (size: 0x8)
    class UPhoenixImage* colorPulse;                                                  // 0x0288 (size: 0x8)
    class UCanvasPanel* contentHolder;                                                // 0x0290 (size: 0x8)
    class UPhoenixImage* itemBack;                                                    // 0x0298 (size: 0x8)
    class UScaleBox* Outline;                                                         // 0x02A0 (size: 0x8)
    class UImage* SpellIcon;                                                          // 0x02A8 (size: 0x8)
    class UPhoenixImage* stateBack;                                                   // 0x02B0 (size: 0x8)
    class UPhoenixImage* stateFlame;                                                  // 0x02B8 (size: 0x8)
    class UCanvasPanel* stateIcon;                                                    // 0x02C0 (size: 0x8)
    class UPhoenixImage* successMark;                                                 // 0x02C8 (size: 0x8)
    FUI_BP_ComboHelper_SpellItem_COnSuccessAnimationComplete OnSuccessAnimationComplete; // 0x02D0 (size: 0x10)
    void OnSuccessAnimationComplete();
    FUI_BP_ComboHelper_SpellItem_COnFailureAnimationComplete OnFailureAnimationComplete; // 0x02E0 (size: 0x10)
    void OnFailureAnimationComplete();
    FString SpellName;                                                                // 0x02F0 (size: 0x10)

    void SequenceEvent__ENTRYPOINTUI_BP_ComboHelper_SpellItem_1();
    void SequenceEvent__ENTRYPOINTUI_BP_ComboHelper_SpellItem_0();
    void ShowStatusSuccess(bool ShowStatus);
    void Set Spell Category Color(ESpellCategory SpellCategory);
    void SuccessAnimationFinished();
    void FailureAnimationFinished();
    void SetSpellName(FString SpellName);
    void PlaySuccess();
    void PlayFail();
    void ResetState();
    void PlayReady();
    void ExecuteUbergraph_UI_BP_ComboHelper_SpellItem(int32 EntryPoint);
    void OnFailureAnimationComplete__DelegateSignature();
    void OnSuccessAnimationComplete__DelegateSignature();
}; // Size: 0x300

#endif
