#ifndef UE4SS_SDK_UI_BP_Vendor_HPP
#define UE4SS_SDK_UI_BP_Vendor_HPP

class UUI_BP_Vendor_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* ShowItemDetails;                                          // 0x0378 (size: 0x8)
    class UWidgetAnimation* FromPreviewMode;                                          // 0x0380 (size: 0x8)
    class UWidgetAnimation* ToPreviewModeV2;                                          // 0x0388 (size: 0x8)
    class UWidgetAnimation* ShowComparisonDetails;                                    // 0x0390 (size: 0x8)
    class UWidgetAnimation* FadeOut_ShopRB;                                           // 0x0398 (size: 0x8)
    class UWidgetAnimation* Fadeout_Shop;                                             // 0x03A0 (size: 0x8)
    class UWidgetAnimation* FadeIn_Shop;                                              // 0x03A8 (size: 0x8)
    class UWidgetAnimation* FadeIn_ShopRB;                                            // 0x03B0 (size: 0x8)
    class UWidgetAnimation* TriggerErrorMessage;                                      // 0x03B8 (size: 0x8)
    class UPhoenixTextBlock* categoryText;                                            // 0x03C0 (size: 0x8)
    class UWidgetSwitcher* ContentSwitcher;                                           // 0x03C8 (size: 0x8)
    class UUI_BP_FG_GearInvTooltip_C* equippedTooltip;                                // 0x03D0 (size: 0x8)
    class UImage* ErrorIcon;                                                          // 0x03D8 (size: 0x8)
    class UPhoenixTextBlock* ErrorMessageText;                                        // 0x03E0 (size: 0x8)
    class UUI_BP_Sparkels_C* Image_Sparkel;                                           // 0x03E8 (size: 0x8)
    class UUI_BP_Sparkels_C* Image_Sparkel_1;                                         // 0x03F0 (size: 0x8)
    class UUI_BP_Sparkels_C* Image_Sparkel_2;                                         // 0x03F8 (size: 0x8)
    class UUI_BP_FG_VendorDetails_C* itemDetails;                                     // 0x0400 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* Legend;                                  // 0x0408 (size: 0x8)
    class UCanvasPanel* Menu;                                                         // 0x0410 (size: 0x8)
    class UUI_BP_MoneyBar_C* moneyBar;                                                // 0x0418 (size: 0x8)
    class UUI_BP_FG_CategoryNavBarHorizontal_C* NavBarHorizontal;                     // 0x0420 (size: 0x8)
    class UOverlay* Overlay_Sparkel;                                                  // 0x0428 (size: 0x8)
    class UVerticalBox* PlayerVerticalBox;                                            // 0x0430 (size: 0x8)
    class UButton* previewButton;                                                     // 0x0438 (size: 0x8)
    class UUI_BP_FG_VendorDetails_C* previewDetails;                                  // 0x0440 (size: 0x8)
    class URetainerBox* RetainerBox_Shop;                                             // 0x0448 (size: 0x8)
    class UUI_BP_BackgroundSmoke_C* UI_BP_BackgroundSmoke_Vendor;                     // 0x0450 (size: 0x8)
    class UImage* VendorShopIcon;                                                     // 0x0458 (size: 0x8)
    class UPhoenixTextBlock* VendorShopName;                                          // 0x0460 (size: 0x8)
    class UVerticalBox* VendorVerticalBox;                                            // 0x0468 (size: 0x8)
    FUI_BP_Vendor_CAbortInteraction AbortInteraction;                                 // 0x0470 (size: 0x10)
    void AbortInteraction();
    int32 icon_stride;                                                                // 0x0480 (size: 0x4)
    FName TargetVendor;                                                               // 0x0484 (size: 0x8)
    int32 Quantity;                                                                   // 0x048C (size: 0x4)
    class UUI_BP_InventoryIconButton_C* hoveredButton;                                // 0x0490 (size: 0x8)
    bool IsPreviewing;                                                                // 0x0498 (size: 0x1)
    TArray<FInventoryResult> CumulativeTransferTotals;                                // 0x04A0 (size: 0x10)
    FString PreviewedGearID;                                                          // 0x04B0 (size: 0x10)
    int32 PageIndex;                                                                  // 0x04C0 (size: 0x4)
    FUI_BP_Vendor_CStartPreview StartPreview;                                         // 0x04C8 (size: 0x10)
    void StartPreview(FString PreviewedGearID);
    FUI_BP_Vendor_CLeavePreview LeavePreview;                                         // 0x04D8 (size: 0x10)
    void LeavePreview(FString PreviewedGearID);
    bool SpecialItemsExist;                                                           // 0x04E8 (size: 0x1)
    FUI_BP_Vendor_COnItemPurchased OnItemPurchased;                                   // 0x04F0 (size: 0x10)
    void OnItemPurchased();
    FUI_BP_Vendor_COnItemSold OnItemSold;                                             // 0x0500 (size: 0x10)
    void OnItemSold();
    FUI_BP_Vendor_COnItemPurchaseFailedNoMoney OnItemPurchaseFailedNoMoney;           // 0x0510 (size: 0x10)
    void OnItemPurchaseFailedNoMoney();
    FUI_BP_Vendor_COnItemPurchaseFailedNoSpace OnItemPurchaseFailedNoSpace;           // 0x0520 (size: 0x10)
    void OnItemPurchaseFailedNoSpace();
    bool BuyPageHidden;                                                               // 0x0530 (size: 0x1)
    float MatRef_FillGlow;                                                            // 0x0534 (size: 0x4)
    float MatRef_MoveY;                                                               // 0x0538 (size: 0x4)
    float MatRef_MoveY_Shop;                                                          // 0x053C (size: 0x4)
    float MatRef_MaskLerpAlpha;                                                       // 0x0540 (size: 0x4)
    float MatRef_MaskGradianAlpha;                                                    // 0x0544 (size: 0x4)
    FName PreviewedBroomID;                                                           // 0x0548 (size: 0x8)
    bool IsPreviewingBroom;                                                           // 0x0550 (size: 0x1)
    TArray<FString> VendorCategories;                                                 // 0x0558 (size: 0x10)
    bool IsBeastVendor;                                                               // 0x0568 (size: 0x1)
    float MatRef_blur;                                                                // 0x056C (size: 0x4)
    class ABP_BroomPreviewLocator_C* CachedBroomPreviewLocator;                       // 0x0570 (size: 0x8)
    class AActor* BroomPreviewActor;                                                  // 0x0578 (size: 0x8)
    FObjectHandles GearHandles;                                                       // 0x0580 (size: 0x10)
    TArray<FGearItemID> EquippedGearIDs;                                              // 0x0590 (size: 0x10)
    class UIconButtonWidget* PressedButton;                                           // 0x05A0 (size: 0x8)
    bool IsGearItem;                                                                  // 0x05A8 (size: 0x1)
    bool IsGearComparisonShowing;                                                     // 0x05A9 (size: 0x1)
    TArray<UUI_BP_Vendor_ItemGroup_C*> CachedVendorItemGroups;                        // 0x05B0 (size: 0x10)
    TArray<UUI_BP_Vendor_ItemGroup_C*> CachedPlayerItemGroups;                        // 0x05C0 (size: 0x10)
    int32 HoveredNavBarIndex;                                                         // 0x05D0 (size: 0x4)
    bool NotifyOliAugustusVendorOnExit;                                               // 0x05D4 (size: 0x1)
    bool IsSellPage;                                                                  // 0x05D5 (size: 0x1)

    void SequenceEvent__ENTRYPOINTUI_BP_Vendor_6();
    void SequenceEvent__ENTRYPOINTUI_BP_Vendor_5();
    void SequenceEvent__ENTRYPOINTUI_BP_Vendor_4();
    void SequenceEvent__ENTRYPOINTUI_BP_Vendor_3();
    void SequenceEvent__ENTRYPOINTUI_BP_Vendor_2();
    void SequenceEvent__ENTRYPOINTUI_BP_Vendor_1();
    void SequenceEvent__ENTRYPOINTUI_BP_Vendor_0();
    void AdjustForViewportWidth();
    void RefreshEquippedGearIDs();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void CanPreviewBroom(bool& Result);
    void ToggleGearComparison();
    void DoBuySell();
    void IsEquippedGear(FName GearID, FName GearVariation, bool& Result);
    void PreloadGear();
    void StopBroomModelPreview();
    void StartBroomModelPreview();
    void ToggleNotificationCategories(bool ShouldPause);
    void VO_OnItemPurchasedFailedNoSpace();
    void VO_OnLeavePreview();
    void VO_OnGearPreview();
    void VO_AbortInteraction();
    void VO_OnItemSold();
    void VO_OnItemPurchasedFailedNoMoney();
    void VO_OnItemPurchased();
    void VO_OnEnterVendor();
    void Set Vendor Sign();
    void DisplayErrorMessage(FString ErrorMessage);
    void RefreshLegend();
    void ConditionalAutosave();
    void ShowNotifications();
    void CategorySwitch(int32 NewIndex);
    void GoToPage(int32 PageIndex);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void GetItemRarityString(int32 RarityIndex, FString& Rarity);
    void BuyItems(FInventoryResult& InventoryResult, bool& Success, int32& TotalCost, bool& FailReasonCost, bool& FailReasonSpace);
    void AddToCumulativeTransferTotal(FName Name, FName Variation, int32 Count);
    void Calculate VendorBuySellModifier(FInventoryResult& InventoryResult, bool IsBuying, float& CostModifier);
    void CalculateAdjustedSellBuyCost(FInventoryResult& InventoryResult, int32& AdjustedCost);
    void UpdateCost(FInventoryResult InvResult);
    void Failed_Buy(class UUserWidget* Button, bool FailReasonCost, bool FailReasonSpace, FName ItemName);
    void Icon Button Released(class UIconButtonWidget* IconButton);
    void Icon Button Pressed(class UIconButtonWidget* IconButton);
    void IconButton_Unhovered(class UIconButtonWidget* Button);
    void IconButton_Clicked(class UIconButtonWidget* Button);
    void IconButton_Hover(class UIconButtonWidget* Button);
    void CreatePlayerItemButton(FInventoryResult InventoryResult, class UUI_BP_InventoryIconButton_C*& Button);
    void CreatePlayerItemGroup(FString VendorCategory, TArray<FInventoryResult>& PlayerInventory, bool& Created, class UUI_BP_Vendor_ItemGroup_C*& ItemGroup);
    void RefreshPlayerInventory();
    void IsPriorityMissionItem(FInventoryResult Item, bool& IsPriority);
    void GetVendorCategoryForItem(FName ItemName, FName ItemType, FName HolderID, FString& VendorCategory);
    void CreateVendorItemButton(FInventoryResult InventoryResult, float Cost Modifier, bool IsTutorialHighlighted, bool isAvailable, FUnavailableIconInfo UnavailableInfo, bool SpecialMissionItem, class UUI_BP_InventoryIconButton_C*& Button);
    void CreateVendorItemGroup(FString VendorCategory, TArray<FInventoryResult>& VendorInventory, TArray<FUnavailableIconInfo>& UnavailableInventory, TArray<FName>& TutorialHighlights, bool& Created, class UUI_BP_Vendor_ItemGroup_C*& ItemGroup);
    void CreateVendorImportantItemGroup(FString VendorCategory, TArray<FInventoryResult>& VendorInventory, bool& Created, class UUI_BP_Vendor_ItemGroup_C*& ItemGroup);
    void PopulateTutorialHighlights(TArray<FName>& TutorialHighlights);
    void RefreshVendorInventory();
    void RefreshAllInventories();
    void Finished_05C86C324CC2E3F67B4598AA730580A6();
    void Finished_2A89DBBA44E746A9DCB98DB457DDB514();
    void ShowPreviewDetails();
    void ShowCurrentIndex();
    void BndEvt__UI_BP_Vendor_NavBarHorizontal_K2Node_ComponentBoundEvent_0_HoveredCategory__DelegateSignature(int32 ButtonIndex, class UIconButtonWidget* CategoryButton);
    void Construct();
    void Destruct();
    void PreConstruct(bool IsDesignTime);
    void BndEvt__UI_BP_Vendor_NavBarHorizontal_K2Node_ComponentBoundEvent_0_ChangedCategory__DelegateSignature(int32 NewCategoryIndex);
    void CollapseItemDetails();
    void SequenceEvent_ItemFadeOut();
    void InitVendor();
    void SequenceEvent_SmokeFadeOut();
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnIntroEnded(const int32 IntroType);
    void OnVendorBroomPreviewClassLoaded(FName BroomID, TSubclassOf<class AActor> ActorClass);
    void BndEvt__UI_BP_Vendor_itemDetails_K2Node_ComponentBoundEvent_1_OnHoldButtonReleasedEvent__DelegateSignature(bool HoldWasComplete);
    void BndEvt__UI_BP_Vendor_previewDetails_K2Node_ComponentBoundEvent_0_OnHoldButtonReleasedEvent__DelegateSignature(bool HoldWasComplete);
    void BndEvt__UI_BP_Vendor_previewButton_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature();
    void GearTutorialRefreshAllInventories(const class UObject* Caller);
    void BndEvt__UI_BP_Vendor_previewButton_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature();
    void SequenceEvent_SmokeFadeIn();
    void ExecuteUbergraph_UI_BP_Vendor(int32 EntryPoint);
    void OnItemPurchaseFailedNoSpace__DelegateSignature();
    void OnItemPurchaseFailedNoMoney__DelegateSignature();
    void OnItemSold__DelegateSignature();
    void OnItemPurchased__DelegateSignature();
    void LeavePreview__DelegateSignature(FString PreviewedGearID);
    void StartPreview__DelegateSignature(FString PreviewedGearID);
    void AbortInteraction__DelegateSignature();
}; // Size: 0x5D6

#endif
