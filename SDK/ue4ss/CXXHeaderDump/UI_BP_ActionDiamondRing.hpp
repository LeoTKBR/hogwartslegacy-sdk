#ifndef UE4SS_SDK_UI_BP_ActionDiamondRing_HPP
#define UE4SS_SDK_UI_BP_ActionDiamondRing_HPP

class UUI_BP_ActionDiamondRing_C : public UActionDiamondRing
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0320 (size: 0x8)
    class UWidgetAnimation* hideFocusFX;                                              // 0x0328 (size: 0x8)
    class UWidgetAnimation* showFocusFX;                                              // 0x0330 (size: 0x8)
    class UWidgetAnimation* MiniDiamondLeft;                                          // 0x0338 (size: 0x8)
    class UWidgetAnimation* MiniDiamondBottom;                                        // 0x0340 (size: 0x8)
    class UWidgetAnimation* MiniDiamondRight;                                         // 0x0348 (size: 0x8)
    class UWidgetAnimation* MiniDiamondTop;                                           // 0x0350 (size: 0x8)
    class UWidgetAnimation* SwapGroup;                                                // 0x0358 (size: 0x8)
    class UWidgetAnimation* ShowSpellCallouts;                                        // 0x0360 (size: 0x8)
    class UUI_BP_ActionRingItem_C* actionItem_Bottom;                                 // 0x0368 (size: 0x8)
    class UUI_BP_ActionRingItem_C* actionItem_Left;                                   // 0x0370 (size: 0x8)
    class UUI_BP_ActionRingItem_C* actionItem_Right;                                  // 0x0378 (size: 0x8)
    class UUI_BP_ActionRingItem_C* actionItem_Top;                                    // 0x0380 (size: 0x8)
    class UBorder* ActionRing;                                                        // 0x0388 (size: 0x8)
    class UCanvasPanel* BottomButton;                                                 // 0x0390 (size: 0x8)
    class UPhoenixRichTextBlock* bottomButtonGraphic;                                 // 0x0398 (size: 0x8)
    class UPhoenixRichTextBlock* CalloutButton;                                       // 0x03A0 (size: 0x8)
    class UPhoenixRichTextBlock* dpadCallout;                                         // 0x03A8 (size: 0x8)
    class UPhoenixRichTextBlock* dpadCallout_Both;                                    // 0x03B0 (size: 0x8)
    class UCanvasPanel* LeftButton;                                                   // 0x03B8 (size: 0x8)
    class UPhoenixRichTextBlock* leftButtonGraphic;                                   // 0x03C0 (size: 0x8)
    class UHorizontalBox* leftHanded;                                                 // 0x03C8 (size: 0x8)
    class UPhoenixRichTextBlock* leftHandedRevelio;                                   // 0x03D0 (size: 0x8)
    class UPhoenixRichTextBlock* leftHandedSpellSelection;                            // 0x03D8 (size: 0x8)
    class UUI_BP_MiniSelectionDiamond_C* mini1;                                       // 0x03E0 (size: 0x8)
    class UUI_BP_MiniSelectionDiamond_C* mini2;                                       // 0x03E8 (size: 0x8)
    class UUI_BP_MiniSelectionDiamond_C* mini3;                                       // 0x03F0 (size: 0x8)
    class UUI_BP_MiniSelectionDiamond_C* mini4;                                       // 0x03F8 (size: 0x8)
    class UBorder* miniDiamond;                                                       // 0x0400 (size: 0x8)
    class UCanvasPanel* MiniDiamondElements;                                          // 0x0408 (size: 0x8)
    class UBorder* miniDpad;                                                          // 0x0410 (size: 0x8)
    class UHorizontalBox* miniFaceButtons;                                            // 0x0418 (size: 0x8)
    class UImage* RevelioIcon;                                                        // 0x0420 (size: 0x8)
    class UCanvasPanel* RightButton;                                                  // 0x0428 (size: 0x8)
    class UPhoenixRichTextBlock* rightButtonGraphic;                                  // 0x0430 (size: 0x8)
    class UHorizontalBox* rightHanded;                                                // 0x0438 (size: 0x8)
    class UImage* spellSelectIcon;                                                    // 0x0440 (size: 0x8)
    class UCanvasPanel* TopButton;                                                    // 0x0448 (size: 0x8)
    class UPhoenixRichTextBlock* topButtonGraphic;                                    // 0x0450 (size: 0x8)
    class UImage* ActiveMiniBack;                                                     // 0x0458 (size: 0x8)
    class UImage* ActiveMiniFill;                                                     // 0x0460 (size: 0x8)
    bool isFocusFXShowing;                                                            // 0x0468 (size: 0x1)
    TArray<UUI_BP_MiniSelectionDiamond_C*> MiniDiamondArray;                          // 0x0470 (size: 0x10)
    bool isRevelioAvailable;                                                          // 0x0480 (size: 0x1)

    void AdjustButtonGraphicsForSwitch();
    void ToggleRevelioSpellSelectionPrompts(bool InSouthpaw);
    void SetMiniDiamondElementsVisibility(int32 GroupIndex, bool ForceRefreshAll);
    void SetActionRingVisibility(bool IgnoreLocks);
    void SetSpellSelectionVisibility(bool IgnoreLocks);
    void ToggleMiniDiamondPrompts(bool InSouthpaw);
    void HideDiamondFX();
    void ShowDiamondFX();
    void SetButtonVisibility(class UWidget* Button, bool Show);
    void SetRevelioVisibility(bool IgnoreLocks);
    void UpdateBackAndFill();
    void UpdateMiniDiamond(int32 GroupIndex);
    void Construct();
    void ShowButtonCallouts(bool Show);
    void NewDiamondSelected();
    void PassiveSpellLockChanged(const class UObject* Caller, const FLockManagerLock& Lock);
    void ShowMiniDiamond();
    void BndEvt__UI_BP_ActionDiamondRing_actionItem_Top_K2Node_ComponentBoundEvent_0_Blacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionDiamondRing_actionItem_Top_K2Node_ComponentBoundEvent_1_UnBlacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionDiamondRing_actionItem_Right_K2Node_ComponentBoundEvent_2_Blacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionDiamondRing_actionItem_Right_K2Node_ComponentBoundEvent_3_UnBlacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionDiamondRing_actionItem_Bottom_K2Node_ComponentBoundEvent_4_Blacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionDiamondRing_actionItem_Bottom_K2Node_ComponentBoundEvent_5_UnBlacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionDiamondRing_actionItem_Left_K2Node_ComponentBoundEvent_6_Blacklisted__DelegateSignature();
    void BndEvt__UI_BP_ActionDiamondRing_actionItem_Left_K2Node_ComponentBoundEvent_7_UnBlacklisted__DelegateSignature();
    void OnShowButtonsChanged(bool Show);
    void Settings_SouthpawToggled(const class UObject* Caller, int32 int);
    void OnHideHUDElement(ESlateVisibility HiddenState);
    void OnShowHUDElement(bool IgnoreLocks);
    void EnableAllSpellsChanged(const class UObject* Caller, int32 int);
    void MenuSpellSelectionLockChanged(const class UObject* Caller, const FLockManagerLock& Lock);
    void LockedDiamondSelected(const class UObject* Caller, int32 int);
    void BeginChannelingWingardiumLeviosa(const class UObject* Caller);
    void EndChannelingWidgardiumLeviosa(const class UObject* Caller);
    void RefreshButtonCallouts(const class UObject* Caller);
    void HideMiniDiamond();
    void ExecuteUbergraph_UI_BP_ActionDiamondRing(int32 EntryPoint);
}; // Size: 0x481

#endif
