#ifndef UE4SS_SDK_UI_BP_FG_Index_HPP
#define UE4SS_SDK_UI_BP_FG_Index_HPP

class UUI_BP_FG_Index_C : public UIndex_FG
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03D8 (size: 0x8)
    class UWidgetAnimation* IntroAnimation;                                           // 0x03E0 (size: 0x8)
    class UWidgetAnimation* AmbientBackgroundAnimation;                               // 0x03E8 (size: 0x8)
    class UWidgetAnimation* TutorialBounce_PlayerLevel;                               // 0x03F0 (size: 0x8)
    class UUI_BP_FG_ActionsButton_C* ActionsButton;                                   // 0x03F8 (size: 0x8)
    class UPhoenixTextBlock* AvailableAssignments;                                    // 0x0400 (size: 0x8)
    class UUI_BP_FieldGuideButton_Collections_C* CollectionsButton;                   // 0x0408 (size: 0x8)
    class UUI_BP_ParallaxWidget_C* crestParallax;                                     // 0x0410 (size: 0x8)
    class UUI_BP_FieldGuideButton_Gear_C* GearButton;                                 // 0x0418 (size: 0x8)
    class UImage* HouseCrest;                                                         // 0x0420 (size: 0x8)
    class UUI_BP_FieldGuideButton_Inventory_C* InventoryButton;                       // 0x0428 (size: 0x8)
    class UPhoenixTextBlock* LevelTitle;                                              // 0x0430 (size: 0x8)
    class UUI_BP_FieldGuideButton_Map_C* MapButton;                                   // 0x0438 (size: 0x8)
    class UUI_BP_FieldGuideButton_Owlpost_C* OwlMailButton;                           // 0x0440 (size: 0x8)
    class UBorder* playerLevelBorder;                                                 // 0x0448 (size: 0x8)
    class UImage* PlayerLevelHouseCrest;                                              // 0x0450 (size: 0x8)
    class UPhoenixTextBlock* playerLevelText;                                         // 0x0458 (size: 0x8)
    class UUI_BP_FieldGuideButton_Quests_C* QuestsButton;                             // 0x0460 (size: 0x8)
    class UImage* rayBurst;                                                           // 0x0468 (size: 0x8)
    class UUI_BP_ParallaxWidget_C* rayburstParallax;                                  // 0x0470 (size: 0x8)
    class UUI_BP_FieldGuideButton_Settings_C* SettingsButton;                         // 0x0478 (size: 0x8)
    class UUI_BP_FieldGuideButton_Talents_C* TalentsButton;                           // 0x0480 (size: 0x8)
    class UBorder* TUT_PlayerLevel;                                                   // 0x0488 (size: 0x8)
    class UBorder* TutorialOverlay;                                                   // 0x0490 (size: 0x8)
    class UImage* XPFill_Image;                                                       // 0x0498 (size: 0x8)
    FUI_BP_FG_Index_CGearScreenSelected GearScreenSelected;                           // 0x04A0 (size: 0x10)
    void GearScreenSelected();
    FUI_BP_FG_Index_CInventoryScreenSelected InventoryScreenSelected;                 // 0x04B0 (size: 0x10)
    void InventoryScreenSelected();
    FUI_BP_FG_Index_CTalentsScreenSelected TalentsScreenSelected;                     // 0x04C0 (size: 0x10)
    void TalentsScreenSelected();
    FUI_BP_FG_Index_CSettingsScreenSelected SettingsScreenSelected;                   // 0x04D0 (size: 0x10)
    void SettingsScreenSelected();
    FUI_BP_FG_Index_CMapScreenSelected MapScreenSelected;                             // 0x04E0 (size: 0x10)
    void MapScreenSelected();
    FUI_BP_FG_Index_CCollectionsScreenSelected CollectionsScreenSelected;             // 0x04F0 (size: 0x10)
    void CollectionsScreenSelected();
    FUI_BP_FG_Index_COwlMailScreenSelected OwlMailScreenSelected;                     // 0x0500 (size: 0x10)
    void OwlMailScreenSelected();
    FUI_BP_FG_Index_CQuestsScreenSelected QuestsScreenSelected;                       // 0x0510 (size: 0x10)
    void QuestsScreenSelected();
    FUI_BP_FG_Index_CActionsScreenSelected ActionsScreenSelected;                     // 0x0520 (size: 0x10)
    void ActionsScreenSelected();
    FString BookHouseCrest;                                                           // 0x0530 (size: 0x10)
    FString ActionMeterHouse;                                                         // 0x0540 (size: 0x10)
    FString PlayerLevelFill;                                                          // 0x0550 (size: 0x10)
    FString PlayerLevelCrest;                                                         // 0x0560 (size: 0x10)
    FLinearColor HouseEffectColor;                                                    // 0x0570 (size: 0x10)
    TSoftObjectPtr<class UMaterialInstance> HouseCrestMaterial;                       // 0x0580 (size: 0x28)
    TArray<UWidget*> TutorialHighlightWidgets;                                        // 0x05A8 (size: 0x10)
    FHermesBPDelegateHandle HighlightChallengesHandle;                                // 0x05B8 (size: 0x10)

    void IsPhotoModeAllowed(bool& bIsPhotoModeAllowed);
    void CreateLegendArray(bool bIsHovering, TArray<FLegendItemData>& OutLegendArray);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void BringWidgetBelowOverlay(class UWidget* Widget);
    void BringWidgetAboveOverlay(class UWidget* Widget);
    void HideTutorialOverlay();
    void ShowTutorialOverlay();
    void UpdateNewItemStatus();
    void HideTooltip();
    void ShowYearTooltip(int32 Year);
    void SetPlayerXPLevel();
    void SetHouseAssets();
    void SetActionCompletionPct(float percent);
    void OnGetAvailableAssignments(FString DisplayText);
    void Construct();
    void OnSetPlayerLevel(int32 NewLevel);
    void OnSetActionsPct(float OldPct, float NewPct);
    void OnSetSchoolPct(float OldPct, float NewPct);
    void GoToPage(const TArray<FString>& DestinationStack);
    void SetSchoolProgressTutorialHighlight(bool ShowHighlight);
    void SetPlayerLevelTutorialHighlight(bool ShowHighlight);
    void TutorialSaysHighlightChallenges(const class UObject* Caller);
    void BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_1_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_2_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_3_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_4_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_5_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_6_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_7_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_16_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_17_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_GearButton_K2Node_ComponentBoundEvent_18_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_19_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_InventoryButton_K2Node_ComponentBoundEvent_20_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_21_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_TalentsButton_K2Node_ComponentBoundEvent_22_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_23_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_SettingsButton_K2Node_ComponentBoundEvent_24_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_25_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_MapButton_K2Node_ComponentBoundEvent_26_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_27_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_CollectionsButton_K2Node_ComponentBoundEvent_28_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_29_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_OwlMailButton_K2Node_ComponentBoundEvent_30_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_31_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_QuestsButton_K2Node_ComponentBoundEvent_32_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_33_ButtonClickDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_34_ButtonHoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void BndEvt__UI_BP_FG_Index_ActionsButton_K2Node_ComponentBoundEvent_35_ButtonUnhoverDelegate__DelegateSignature(class UIconButtonWidget* IconButton);
    void ShowIndexIntro();
    void ExecuteUbergraph_UI_BP_FG_Index(int32 EntryPoint);
    void ActionsScreenSelected__DelegateSignature();
    void QuestsScreenSelected__DelegateSignature();
    void OwlMailScreenSelected__DelegateSignature();
    void CollectionsScreenSelected__DelegateSignature();
    void MapScreenSelected__DelegateSignature();
    void SettingsScreenSelected__DelegateSignature();
    void TalentsScreenSelected__DelegateSignature();
    void InventoryScreenSelected__DelegateSignature();
    void GearScreenSelected__DelegateSignature();
}; // Size: 0x5C8

#endif
