#ifndef UE4SS_SDK_UI_BP_GearButton_HPP
#define UE4SS_SDK_UI_BP_GearButton_HPP

class UUI_BP_GearButton_C : public UIconButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04A8 (size: 0x8)
    class UWidgetAnimation* OnReset;                                                  // 0x04B0 (size: 0x8)
    class UWidgetAnimation* traitLoop;                                                // 0x04B8 (size: 0x8)
    class UWidgetAnimation* upgradeLoop;                                              // 0x04C0 (size: 0x8)
    class UWidgetAnimation* TutorialPulse;                                            // 0x04C8 (size: 0x8)
    class UWidgetAnimation* OnHover;                                                  // 0x04D0 (size: 0x8)
    class UWidgetAnimation* buttonActive;                                             // 0x04D8 (size: 0x8)
    class UImage* appearanceIcon;                                                     // 0x04E0 (size: 0x8)
    class UImage* buttonHighlight;                                                    // 0x04E8 (size: 0x8)
    class UNamedSlot* ContentSlot;                                                    // 0x04F0 (size: 0x8)
    class UImage* disabledGraphic;                                                    // 0x04F8 (size: 0x8)
    class UPhoenixImage* dropShadow;                                                  // 0x0500 (size: 0x8)
    class USizeBox* gearSizeBox;                                                      // 0x0508 (size: 0x8)
    class UImage* hoodIcon;                                                           // 0x0510 (size: 0x8)
    class UUI_BP_NewIndicator_C* indicator;                                           // 0x0518 (size: 0x8)
    class UOverlay* lockedOverlay;                                                    // 0x0520 (size: 0x8)
    class UPhoenixImage* loomInteract;                                                // 0x0528 (size: 0x8)
    class UScaleBox* newIndicator;                                                    // 0x0530 (size: 0x8)
    class UPhoenixImage* PhoenixImage_156;                                            // 0x0538 (size: 0x8)
    class UPhoenixImage* rarityBack;                                                  // 0x0540 (size: 0x8)
    class UUI_BP_SelectedBox_C* selectedBox;                                          // 0x0548 (size: 0x8)
    class UPhoenixImage* selectedOutline;                                             // 0x0550 (size: 0x8)
    class UUI_BP_GearThreadSlot_C* thread1;                                           // 0x0558 (size: 0x8)
    class UCanvasPanel* Traits;                                                       // 0x0560 (size: 0x8)
    class UPhoenixImage* upgradeArrow;                                                // 0x0568 (size: 0x8)
    FUI_BP_GearButton_COnGearButtonHoveredEvent OnGearButtonHoveredEvent;             // 0x0570 (size: 0x10)
    void OnGearButtonHoveredEvent(class UUI_BP_GearButton_C* IconButton);
    FUI_BP_GearButton_COnGearButtonUnhoveredEvent OnGearButtonUnhoveredEvent;         // 0x0580 (size: 0x10)
    void OnGearButtonUnhoveredEvent(class UUI_BP_GearButton_C* IconButton);
    FUI_BP_GearButton_COnGearButtonClickEvent OnGearButtonClickEvent;                 // 0x0590 (size: 0x10)
    void OnGearButtonClickEvent(class UUI_BP_GearButton_C* IconButton);
    bool IsSelected;                                                                  // 0x05A0 (size: 0x1)
    TSubclassOf<class UUserWidget> CursorClass;                                       // 0x05A8 (size: 0x8)
    FName GearVariation;                                                              // 0x05B0 (size: 0x8)
    FName ItemRarity;                                                                 // 0x05B8 (size: 0x8)
    FLinearColor OutlineColor;                                                        // 0x05C0 (size: 0x10)
    EGearSlotIDEnum SlotType;                                                         // 0x05D0 (size: 0x1)
    bool IsHoodUp;                                                                    // 0x05D1 (size: 0x1)
    FString ItemId;                                                                   // 0x05D8 (size: 0x10)
    float ButtonWidth;                                                                // 0x05E8 (size: 0x4)
    float ButtonHeight;                                                               // 0x05EC (size: 0x4)
    bool hasStats;                                                                    // 0x05F0 (size: 0x1)
    bool IsEmpty;                                                                     // 0x05F1 (size: 0x1)
    bool IsLocked;                                                                    // 0x05F2 (size: 0x1)
    bool isUnidentified;                                                              // 0x05F3 (size: 0x1)
    bool canUpgrade;                                                                  // 0x05F4 (size: 0x1)
    bool canApplyTrait;                                                               // 0x05F5 (size: 0x1)
    FGearItemID GearItemID;                                                           // 0x05F8 (size: 0x14)
    bool LoomCanInteract;                                                             // 0x060C (size: 0x1)
    bool HasMaxUpgrades;                                                              // 0x060D (size: 0x1)
    FString DisabledTooltipMessage;                                                   // 0x0610 (size: 0x10)
    bool canShowButtonEvents;                                                         // 0x0620 (size: 0x1)

    void I_GetIconName(FString& IconName);
    void ResetGearButtonState();
    void SetHoodState(bool ShowHoodIcon);
    void ResetButton();
    void OverrideGearIcon();
    void ToggleLoomInteraction();
    void InitGearButton(FGearItemID GearID, bool IsAppearance);
    void GetButtonGearItem(FGearItem& GearItem);
    void ToggleTraitNotification(bool ShowNotification);
    void SetTraitAvailable();
    void SetUpgradeAvailable();
    void ToggleUpgradeNotification(bool showUpgrade);
    void SetInitSelected(bool IsSelected);
    void SetIsIdentified(int32 IdentifiedIndex);
    void SetItemLock(int32 ItemLevel);
    void SetIsNewItem(bool IsNew);
    void SetTraitSlots(TArray<FName>& TraitArray, int32 EmptyTraitCount);
    void HideStatList(bool showStats);
    void ToggleAppearanceIcon(bool HasAppearance);
    void ToggleHoodState();
    void SetRarityState(FName RarityTier);
    void SetIsSelected(bool buttonSelected);
    void SetButtonIcons(FString BackgroundImage);
    void GetExtraContent();
    void HandleNonExistent();
    void HandleMissing();
    void HandleDisabled();
    void HandleEnabled();
    void RemoveExtraContent();
    void AddExtraContent(class UWidget* NewContent);
    void SetState(bool IsActive);
    void IsInteractable();
    void I_SetIconSize(FVector2D size);
    void I_SetIconName(FString IconName);
    void I_SetImage(FString ImageName);
    void I_AddExtraContent(class UWidget* NewContent);
    void Construct();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();
    void HighlightButton(bool isHighlighted);
    void SetButtonState(EIconButtonState NewState);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_GearButton(int32 EntryPoint);
    void OnGearButtonClickEvent__DelegateSignature(class UUI_BP_GearButton_C* IconButton);
    void OnGearButtonUnhoveredEvent__DelegateSignature(class UUI_BP_GearButton_C* IconButton);
    void OnGearButtonHoveredEvent__DelegateSignature(class UUI_BP_GearButton_C* IconButton);
}; // Size: 0x621

#endif
