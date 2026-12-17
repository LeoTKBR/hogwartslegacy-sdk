#ifndef UE4SS_SDK_UI_BP_Salon_HPP
#define UE4SS_SDK_UI_BP_Salon_HPP

class UUI_BP_Salon_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* hideSalon;                                                // 0x0378 (size: 0x8)
    class UWidgetAnimation* showSalon;                                                // 0x0380 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncComplexion;                                 // 0x0388 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncEyebrows;                                   // 0x0390 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncHair;                                       // 0x0398 (size: 0x8)
    class UUI_BP_BackgroundSmoke_C* backgroundSmoke;                                  // 0x03A0 (size: 0x8)
    class UAsyncWidgetSwitcher* creatorSwitcher;                                      // 0x03A8 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* LegendBar;                               // 0x03B0 (size: 0x8)
    class UUI_BP_MoneyBar_C* moneyBar;                                                // 0x03B8 (size: 0x8)
    class UUI_BP_FG_CategoryNavBarHorizontal_C* NavBarHorizontal;                     // 0x03C0 (size: 0x8)
    class UScaleBox* SalonScaleBox;                                                   // 0x03C8 (size: 0x8)
    class UPhoenixTextBlock* sectionText;                                             // 0x03D0 (size: 0x8)
    int32 PageIndex;                                                                  // 0x03D8 (size: 0x4)
    EGenderEnum GenderRig;                                                            // 0x03DC (size: 0x1)
    TArray<UUI_BP_AsyncLoadWrapper_C*> CustomizationPages;                            // 0x03E0 (size: 0x10)
    class ULegendItem* LegendItemConfirm;                                             // 0x03F0 (size: 0x8)
    class UCustomizableCharacterComponent* PlayerCustomizationComponent;              // 0x03F8 (size: 0x8)
    class ACharacter* CachedPlayer;                                                   // 0x0400 (size: 0x8)
    TMap<EAvatarPresetType, TSoftObjectPtr<class UAvatarPresetDefinition>> CurrentActivePresets; // 0x0408 (size: 0x50)
    FUI_BP_Salon_CPresetSelected PresetSelected;                                      // 0x0458 (size: 0x10)
    void PresetSelected(EAvatarPresetType PresetType, FString PresetName);
    FUI_BP_Salon_CChangesConfirmed ChangesConfirmed;                                  // 0x0468 (size: 0x10)
    void ChangesConfirmed();
    FUI_BP_Salon_CChangesDiscarded ChangesDiscarded;                                  // 0x0478 (size: 0x10)
    void ChangesDiscarded();
    TMap<EAvatarPresetType, TSoftObjectPtr<class UAvatarPresetDefinition>> NewPresets; // 0x0488 (size: 0x50)
    bool InitialLoadComplete;                                                         // 0x04D8 (size: 0x1)
    TArray<FString> CustomizationPagesTitleKey;                                       // 0x04E0 (size: 0x10)
    int32 CurrentMoney;                                                               // 0x04F0 (size: 0x4)
    int32 SalonCost;                                                                  // 0x04F4 (size: 0x4)
    FString CachedHeadAppearance;                                                     // 0x04F8 (size: 0x10)
    FString CachedFaceAppearance;                                                     // 0x0508 (size: 0x10)
    int32 HoveredNavBarIndex;                                                         // 0x0518 (size: 0x4)
    class ULegendItem* LegendItemSelect;                                              // 0x0520 (size: 0x8)
    class ULegendItem* LegendItemNotEnoughFunds;                                      // 0x0528 (size: 0x8)
    class ULegendItem* LegendItemBack;                                                // 0x0530 (size: 0x8)
    bool ShouldDiscardChanges;                                                        // 0x0538 (size: 0x1)

    void SequenceEvent__ENTRYPOINTUI_BP_Salon_1();
    void SequenceEvent__ENTRYPOINTUI_BP_Salon_0();
    void ScrollSelectedItemIntoView(int32 PageIndex);
    void AdjustForViewportWidth();
    void RestoreInitialGearAppearances();
    void EquipInvisibleGearAppearances();
    void ConfirmButtonHoldReleased(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void InitLegend();
    void RefreshTitleKey();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void VO_OnExitMenu();
    void VO_OnItemPurchasedFailedNoMoney();
    void VO_OnLeavePreview();
    void VO_OnGearPreview();
    void VO_OnItemPurchased();
    void VO_OnEnterVendor();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void DiscardChanges();
    void ConfirmChanges();
    void UpdateCurrentPreset(EAvatarPresetType PresetType, FName PresetId);
    void UpdatePreviewActor(EAvatarPresetType PresetType, FName PresetName);
    void On Preset Selected(EAvatarPresetType PresetType, FString PrestName);
    void AvatarPresetDefinitionsMapToStringMaps(TMap<EAvatarPresetType, TSoftObjectPtr<class UAvatarPresetDefinition>> AvatarPresetDefinitionsMap, TMap<FString, FString>& OutMap);
    void ChildPageLoaded(class UAsyncLoadWrapper* Child);
    void Category Switch(int32 NewIndex);
    void GoToPage(int32 PageIndex);
    void StartBackgroundSmokeOutro();
    void Construct();
    void PresetButtonClicked(const class UObject* Caller, FString String);
    void OnInitialized();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void StartBackgroundSmokeIntro();
    void OnOutroEnded(const int32 OutroType);
    void BndEvt__UI_BP_Salon_AsyncHair_K2Node_ComponentBoundEvent_0_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_Salon_AsyncEyebrows_K2Node_ComponentBoundEvent_2_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_Salon_AsyncComplexion_K2Node_ComponentBoundEvent_3_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_Salon_creatorSwitcher_K2Node_ComponentBoundEvent_4_WidgetActiveEvent__DelegateSignature(class UUserWidget* ActiveWidget);
    void BndEvt__UI_BP_Salon_NavBarHorizontal_K2Node_ComponentBoundEvent_5_ChangedCategory__DelegateSignature(int32 NewCategoryIndex);
    void BndEvt__UI_BP_Salon_NavBarHorizontal_K2Node_ComponentBoundEvent_1_HoveredCategory__DelegateSignature(int32 ButtonIndex, class UIconButtonWidget* CategoryButton);
    void ExecuteUbergraph_UI_BP_Salon(int32 EntryPoint);
    void PresetSelected__DelegateSignature(EAvatarPresetType PresetType, FString PresetName);
    void ChangesDiscarded__DelegateSignature();
    void ChangesConfirmed__DelegateSignature();
}; // Size: 0x539

#endif
