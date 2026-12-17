#ifndef UE4SS_SDK_UI_BP_ActionHUD_PC_HPP
#define UE4SS_SDK_UI_BP_ActionHUD_PC_HPP

class UUI_BP_ActionHUD_PC_C : public UActionDiamondRing
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0320 (size: 0x8)
    class UWidgetAnimation* hideFocusFX;                                              // 0x0328 (size: 0x8)
    class UWidgetAnimation* showFocusFX;                                              // 0x0330 (size: 0x8)
    class UWidgetAnimation* SwapGroupDown;                                            // 0x0338 (size: 0x8)
    class UWidgetAnimation* SwapGroupUp;                                              // 0x0340 (size: 0x8)
    class UBorder* actionHUD;                                                         // 0x0348 (size: 0x8)
    class UUI_BP_ActionRingItem_C* actionItem_1;                                      // 0x0350 (size: 0x8)
    class UUI_BP_ActionRingItem_C* actionItem_2;                                      // 0x0358 (size: 0x8)
    class UUI_BP_ActionRingItem_C* actionItem_3;                                      // 0x0360 (size: 0x8)
    class UUI_BP_ActionRingItem_C* actionItem_4;                                      // 0x0368 (size: 0x8)
    class UPhoenixRichTextBlock* buttonGraphic_1;                                     // 0x0370 (size: 0x8)
    class UPhoenixRichTextBlock* buttonGraphic_2;                                     // 0x0378 (size: 0x8)
    class UPhoenixRichTextBlock* buttonGraphic_3;                                     // 0x0380 (size: 0x8)
    class UPhoenixRichTextBlock* buttonGraphic_4;                                     // 0x0388 (size: 0x8)
    class UUI_BP_ActionHUD_PC_MiniHUD_C* groupNotification;                           // 0x0390 (size: 0x8)
    class UPhoenixRichTextBlock* PhoenixRichTextBlock;                                // 0x0398 (size: 0x8)
    class UPhoenixRichTextBlock* PhoenixRichTextBlock_68;                             // 0x03A0 (size: 0x8)
    class UHorizontalBox* revelioCallout;                                             // 0x03A8 (size: 0x8)
    class UHorizontalBox* SpellSelectHorizontalBox;                                   // 0x03B0 (size: 0x8)
    class UImage* ActiveMiniBack;                                                     // 0x03B8 (size: 0x8)
    class UImage* ActiveMiniFill;                                                     // 0x03C0 (size: 0x8)
    bool isFocusFXShowing;                                                            // 0x03C8 (size: 0x1)

    void SetGroupNotificationVisibility();
    void SetSpellSelectionVisibility(bool IgnoreLocks);
    void SetActionBarVisibility(bool IgnoreLocks);
    void HideDiamondFX();
    void ShowDiamondFX();
    void SetButtonVisibility(class UPhoenixRichTextBlock* Button, bool Show);
    void SetRevelioVisibility(bool IgnoreLocks);
    void Construct();
    void UpdateMiniDiamond(int32 GroupIndex);
    void NewDiamondSelected();
    void PassiveSpellLockChanged(const class UObject* Caller, const FLockManagerLock& Lock);
    void ShowMiniDiamond();
    void BndEvt__UI_BP_ActionHUD_PC_actionItem_1_K2Node_ComponentBoundEvent_0_Blacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionHUD_PC_actionItem_1_K2Node_ComponentBoundEvent_1_UnBlacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionHUD_PC_actionItem_2_K2Node_ComponentBoundEvent_2_Blacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionHUD_PC_actionItem_2_K2Node_ComponentBoundEvent_3_UnBlacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionHUD_PC_actionItem_3_K2Node_ComponentBoundEvent_4_Blacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionHUD_PC_actionItem_3_K2Node_ComponentBoundEvent_5_UnBlacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionHUD_PC_actionItem_4_K2Node_ComponentBoundEvent_6_Blacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionHUD_PC_actionItem_4_K2Node_ComponentBoundEvent_7_UnBlacklisted__DelegateSignature();
    void OnShowButtonsChanged(bool Show);
    void OnShowHUDElement(bool IgnoreLocks);
    void OnHideHUDElement(ESlateVisibility HiddenState);
    void EnableAllSpellsChanged(const class UObject* Caller, int32 int);
    void MenuSpellSelectionLockChanged(const class UObject* Caller, const FLockManagerLock& Lock);
    void HideMiniDiamond();
    void ExecuteUbergraph_UI_BP_ActionHUD_PC(int32 EntryPoint);
}; // Size: 0x3C9

#endif
