#ifndef UE4SS_SDK_UI_BP_AppearanceIcon_HPP
#define UE4SS_SDK_UI_BP_AppearanceIcon_HPP

class UUI_BP_AppearanceIcon_C : public UIconButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04A8 (size: 0x8)
    class UWidgetAnimation* OnSelected;                                               // 0x04B0 (size: 0x8)
    class UWidgetAnimation* TutorialBounce;                                           // 0x04B8 (size: 0x8)
    class UWidgetAnimation* OnButtonHovered;                                          // 0x04C0 (size: 0x8)
    class UOverlay* appearanceContent;                                                // 0x04C8 (size: 0x8)
    class UImage* AppearanceImage;                                                    // 0x04D0 (size: 0x8)
    class UPhoenixImage* emptyIcon;                                                   // 0x04D8 (size: 0x8)
    class USizeBox* iconSizeBox;                                                      // 0x04E0 (size: 0x8)
    class UUI_BP_NewIndicator_C* newIndicator;                                        // 0x04E8 (size: 0x8)
    class UPhoenixImage* normalBorder;                                                // 0x04F0 (size: 0x8)
    class UCanvasPanel* ParentCanvas;                                                 // 0x04F8 (size: 0x8)
    class UImage* selected;                                                           // 0x0500 (size: 0x8)
    class UPhoenixImage* selectedBorder;                                              // 0x0508 (size: 0x8)
    class UPhoenixImage* selectedGlitter;                                             // 0x0510 (size: 0x8)
    class UPhoenixImage* specialBorder;                                               // 0x0518 (size: 0x8)
    class UBorder* TutorialHighlight;                                                 // 0x0520 (size: 0x8)
    FUI_BP_AppearanceIcon_COnHoveredAppearnace OnHoveredAppearnace;                   // 0x0528 (size: 0x10)
    void OnHoveredAppearnace(class UUI_BP_AppearanceIcon_C* AppearanceButton);
    FUI_BP_AppearanceIcon_COnUnhoveredAppearance OnUnhoveredAppearance;               // 0x0538 (size: 0x10)
    void OnUnhoveredAppearance(class UUI_BP_AppearanceIcon_C* AppearanceButton);
    FUI_BP_AppearanceIcon_COnClickedAppearance OnClickedAppearance;                   // 0x0548 (size: 0x10)
    void OnClickedAppearance(class UUI_BP_AppearanceIcon_C* AppearanceButton);
    bool IsSelected;                                                                  // 0x0558 (size: 0x1)
    TSubclassOf<class UUserWidget> CursorClass;                                       // 0x0560 (size: 0x8)
    FGearItemID AppearanceID;                                                         // 0x0568 (size: 0x14)
    FString AppearanceName;                                                           // 0x0580 (size: 0x10)
    FName AppearanceVariation;                                                        // 0x0590 (size: 0x8)
    EGearSlotIDEnum AppearanceSlotType;                                               // 0x0598 (size: 0x1)

    void I_GetIconName(FString& IconName);
    void SetIsNewItem(bool IsNew);
    void HandleMissing();
    void SetInitSelected(bool IsSelected);
    void InitAppearanceItem(FGearItemID AppearanceID, bool isCostume);
    void SetAppearanceIcon(FString AppearanceID);
    void SetButtonSize(FVector2D NewSize);
    void SetIsLocked(bool IsLocked);
    void SetIsCurrentSelection(bool IsCurrent);
    void SetIsSelected(bool buttonSelected);
    void IsInteractable();
    void I_SetIconName(FString IconName);
    void I_SetImage(FString ImageName);
    void I_AddExtraContent(class UWidget* NewContent);
    void I_SetIconSize(FVector2D size);
    void Construct();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();
    void HighlightButton(bool isHighlighted);
    void SetButtonState(EIconButtonState NewState);
    void SetIsNew(bool bIsNew);
    void SetIsTutorialHighlighted(bool bIsTutorialHighlighted);
    void OnAppearanceIconLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void ExecuteUbergraph_UI_BP_AppearanceIcon(int32 EntryPoint);
    void OnClickedAppearance__DelegateSignature(class UUI_BP_AppearanceIcon_C* AppearanceButton);
    void OnUnhoveredAppearance__DelegateSignature(class UUI_BP_AppearanceIcon_C* AppearanceButton);
    void OnHoveredAppearnace__DelegateSignature(class UUI_BP_AppearanceIcon_C* AppearanceButton);
}; // Size: 0x599

#endif
