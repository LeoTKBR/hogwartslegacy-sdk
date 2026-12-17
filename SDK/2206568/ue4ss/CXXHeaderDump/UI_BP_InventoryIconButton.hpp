#ifndef UE4SS_SDK_UI_BP_InventoryIconButton_HPP
#define UE4SS_SDK_UI_BP_InventoryIconButton_HPP

class UUI_BP_InventoryIconButton_C : public UIconButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04A8 (size: 0x8)
    class UWidgetAnimation* IconStateNormal;                                          // 0x04B0 (size: 0x8)
    class UWidgetAnimation* ResetHover;                                               // 0x04B8 (size: 0x8)
    class UWidgetAnimation* FadeInandOut;                                             // 0x04C0 (size: 0x8)
    class UWidgetAnimation* IconStateQuestItem;                                       // 0x04C8 (size: 0x8)
    class UWidgetAnimation* IconStateTutorial;                                        // 0x04D0 (size: 0x8)
    class UWidgetAnimation* PurchaseAnimation;                                        // 0x04D8 (size: 0x8)
    class UWidgetAnimation* ShowSelected;                                             // 0x04E0 (size: 0x8)
    class UWidgetAnimation* OnHoverAnimation;                                         // 0x04E8 (size: 0x8)
    class UWidgetAnimation* Error;                                                    // 0x04F0 (size: 0x8)
    class UPhoenixImage* AmountFram;                                                  // 0x04F8 (size: 0x8)
    class UImage* disabledImage;                                                      // 0x0500 (size: 0x8)
    class UImage* Fresnel;                                                            // 0x0508 (size: 0x8)
    class UPhoenixImage* IconStateQuest;                                              // 0x0510 (size: 0x8)
    class UScaleBox* inventoryConent;                                                 // 0x0518 (size: 0x8)
    class UPhoenixTextBlock* ItemCountNumber;                                         // 0x0520 (size: 0x8)
    class UUI_BP_NewIndicator_C* NEW;                                                 // 0x0528 (size: 0x8)
    class UImage* Outline;                                                            // 0x0530 (size: 0x8)
    class UImage* QuestShin;                                                          // 0x0538 (size: 0x8)
    class UImage* rarityBack-old;                                                     // 0x0540 (size: 0x8)
    class USizeBox* SizeBox_Content;                                                  // 0x0548 (size: 0x8)
    class UImage* TempReqNotMetShadow;                                                // 0x0550 (size: 0x8)
    class UImage* TraitIndicator;                                                     // 0x0558 (size: 0x8)
    TEnumAsByte<EInventoryQuality> ItemQuality;                                       // 0x0560 (size: 0x1)
    int32 ItemCost;                                                                   // 0x0564 (size: 0x4)
    int32 ModifiedCost;                                                               // 0x0568 (size: 0x4)
    int32 Quantity;                                                                   // 0x056C (size: 0x4)
    class UUserWidget* ParentWidget;                                                  // 0x0570 (size: 0x8)
    class UUserWidget* NewButtonHighlight;                                            // 0x0578 (size: 0x8)
    ESlateVisibility HighlightVisibility;                                             // 0x0580 (size: 0x1)
    FUI_BP_InventoryIconButton_COnDropComplete OnDropComplete;                        // 0x0588 (size: 0x10)
    void OnDropComplete(class UUI_BP_InventoryIconButton_C* Held, class UUI_BP_InventoryIconButton_C* Container);
    bool IsButtonSelected;                                                            // 0x0598 (size: 0x1)
    FInventoryResult InventoryResult;                                                 // 0x05A0 (size: 0x88)
    FName ItemVariation;                                                              // 0x0628 (size: 0x8)
    bool pressedhere;                                                                 // 0x0630 (size: 0x1)
    FLinearColor OutlineColor;                                                        // 0x0634 (size: 0x10)
    bool isEmptyButton;                                                               // 0x0644 (size: 0x1)
    FName ItemRarity;                                                                 // 0x0648 (size: 0x8)
    FString outlineIcon;                                                              // 0x0650 (size: 0x10)
    FString highlightIcon;                                                            // 0x0660 (size: 0x10)
    bool Clickable;                                                                   // 0x0670 (size: 0x1)
    FName ItemId;                                                                     // 0x0674 (size: 0x8)
    FUI_BP_InventoryIconButton_CPurchasedAnimationFinished PurchasedAnimationFinished; // 0x0680 (size: 0x10)
    void PurchasedAnimationFinished();

    void I_GetIsEmpty(bool& isButtonEmpty);
    void I_GetItemRarity(FName& Rarity);
    void GetItemVariation(FName& Variation);
    void I_GetItemCount(int32& ItemCount);
    void GetModifiedCost(int32& ModifiedCost);
    void GetInventoryResult(FInventoryResult& InventoryResult);
    void GetItemCost(int32& Cost);
    void GetIconName(FString& IconName);
    void GetItemQuality(TEnumAsByte<EInventoryQuality>& Quality);
    void CheckItemID(FString NewID, FString& NewItemID);
    void UpdateHolderID(FName NewHolderID);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Play Purchase Animation();
    void Set TraitIndicator(bool Item Have Trait);
    void Set Is New Item(bool Index);
    void PlaySelectedAnimation();
    void Dim();
    void SetButtonEmpty(bool IsEmpty, FString Item);
    void SetRarityState(FName RarityTier);
    void SetIsCurrentSelection(bool IsCurrent);
    void SetIsSelected(bool IsSelected);
    void SetButtonIcons(FString BackgroundImage);
    void HandleMissing();
    void HandleNonExistent();
    void HandleDisabled();
    void HandleEnabled();
    void SetTurnInCount(int32 CurrentCount, int32 NeededCount);
    void SetCountVisibleHandler(int32 ItemCount);
    void InitItemButton(FInventoryResult InventoryItem, float Modifier);
    void SetItemCost(int32 Cost, int32 ModifiedCost);
    void SetItemCountHandler(int32 ItemCount);
    void Finished_3766CA3448CB5F6A18115FB0C3017A79();
    void SetItemCount(int32 ItemCount);
    void SetCountVisible(bool ShowCount);
    void SetIconButtonEnabled();
    void SetIconButtonMissing();
    void SetIconButtonNonExistant();
    void SetIconButtonDisabled();
    void SetParent(class UUserWidget* Parent);
    void SetModifiedCost(int32 ModifiedCost);
    void SetInventoryResult(FInventoryResult InventoryResult);
    void I_SetTurninCount(int32 CurrentCount, int32 NeededCount);
    void SetIconButtonState(EIconButtonState NewState);
    void I_SetIsQuestItem(bool isQuestItem);
    void SetIconButtonSize(FVector2D NewSize);
    void I_SetIsNew(bool IsNew);
    void InitializeItemButton(FInventoryResult Inventory Item, float Modifier);
    void SetItemQuality(TEnumAsByte<EInventoryQuality> Quality);
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature();
    void HighlightButton(bool isHighlighted);
    void SetButtonState(EIconButtonState NewState);
    void ErrorAnimation();
    void OnDragCancelled(const FPointerEvent& PointerEvent, class UDragDropOperation* Operation);
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature();
    void SetIsNew(bool bIsNew);
    void SetIsTutorialHighlighted(bool bIsTutorialHighlighted);
    void SetLevelReqMet(bool LevelMet);
    void I Play Purchase Animation();
    void ExecuteUbergraph_UI_BP_InventoryIconButton(int32 EntryPoint);
    void PurchasedAnimationFinished__DelegateSignature();
    void OnDropComplete__DelegateSignature(class UUI_BP_InventoryIconButton_C* Held, class UUI_BP_InventoryIconButton_C* Container);
}; // Size: 0x690

#endif
