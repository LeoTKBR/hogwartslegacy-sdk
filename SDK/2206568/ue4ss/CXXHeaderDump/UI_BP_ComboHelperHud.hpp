#ifndef UE4SS_SDK_UI_BP_ComboHelperHud_HPP
#define UE4SS_SDK_UI_BP_ComboHelperHud_HPP

class UUI_BP_ComboHelperHud_C : public UComboHelperHud
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UWidgetAnimation* ScrollToPreviousSpell;                                    // 0x0310 (size: 0x8)
    class UWidgetAnimation* ScrollToNextSpell;                                        // 0x0318 (size: 0x8)
    class UWidgetAnimation* SuccessAnim;                                              // 0x0320 (size: 0x8)
    class UWidgetAnimation* Intro;                                                    // 0x0328 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* ActiveSpell;                                // 0x0330 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_L1;                                   // 0x0338 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_L2;                                   // 0x0340 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_L3;                                   // 0x0348 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_L4;                                   // 0x0350 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_L5;                                   // 0x0358 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_R1;                                   // 0x0360 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_R2;                                   // 0x0368 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_R3;                                   // 0x0370 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_R4;                                   // 0x0378 (size: 0x8)
    class UUI_BP_ComboHelper_SpellItem_C* spell_R5;                                   // 0x0380 (size: 0x8)
    TArray<UUI_BP_ComboHelper_SpellItem_C*> SpellItems;                               // 0x0388 (size: 0x10)
    TArray<FString> Spell Names;                                                      // 0x0398 (size: 0x10)
    int32 Num Spells;                                                                 // 0x03A8 (size: 0x4)
    int32 currentSpellIndex;                                                          // 0x03AC (size: 0x4)
    float RewindPlaybackSpeed;                                                        // 0x03B0 (size: 0x4)
    bool ComboCompleted;                                                              // 0x03B4 (size: 0x1)
    int32 NumAttempts;                                                                // 0x03B8 (size: 0x4)

    void SequenceEvent__ENTRYPOINTUI_BP_ComboHelperHud_1();
    void SequenceEvent__ENTRYPOINTUI_BP_ComboHelperHud_0();
    void RewindSpellCombo();
    void ResetSpells to Standard Position();
    void Set Spell From Array(int32 SpellIndex, class UUI_BP_ComboHelper_SpellItem_C* Spell);
    void UpdateSpellSuccess();
    void UpdateSpellCarousel(int32 CurrentIndex);
    void ScrollAnimationComplete();
    void PreviousScrollAnimationComplete();
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnShowComboHelperChanged(const bool bShow);
    void OnRequiredSpellsChanged(const TArray<FString>& SpellNames, const int32 NumSpells);
    void OnSpellSucceeded(const int32 NumSucceeded);
    void OnSpellFailed(const int32 NumSucceeded);
    void OnComboCompleted();
    void OnComboReset();
    void BndEvt__UI_BP_ComboHelperHud_activeSpell_K2Node_ComponentBoundEvent_0_OnSuccessAnimationComplete__DelegateSignature();
    void BndEvt__UI_BP_ComboHelperHud_activeSpell_K2Node_ComponentBoundEvent_2_OnFailureAnimationComplete__DelegateSignature();
    void OnAutoWinRequested(class UPopupScreen* PopupScreen, int32 CompletionActionIndex);
    void ExecuteUbergraph_UI_BP_ComboHelperHud(int32 EntryPoint);
}; // Size: 0x3BC

#endif
