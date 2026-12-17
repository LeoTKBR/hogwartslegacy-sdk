#ifndef UE4SS_SDK_UI_BP_ActionRingItem_HPP
#define UE4SS_SDK_UI_BP_ActionRingItem_HPP

class UUI_BP_ActionRingItem_C : public UActionRingItem
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02A0 (size: 0x8)
    class UWidgetAnimation* FailedCast;                                               // 0x02A8 (size: 0x8)
    class UWidgetAnimation* ShowSpellFull;                                            // 0x02B0 (size: 0x8)
    class UBorder* emptyBorder;                                                       // 0x02B8 (size: 0x8)
    class UImage* epmtyOutline;                                                       // 0x02C0 (size: 0x8)
    class UImage* ItemIcon;                                                           // 0x02C8 (size: 0x8)
    class UImage* itemMeter;                                                          // 0x02D0 (size: 0x8)
    class UImage* Outline;                                                            // 0x02D8 (size: 0x8)
    class UImage* SelectedHighlight;                                                  // 0x02E0 (size: 0x8)
    class UCanvasPanel* TempItem;                                                     // 0x02E8 (size: 0x8)
    class UImage* TempItemBackground;                                                 // 0x02F0 (size: 0x8)
    class UImage* TempItemIcon;                                                       // 0x02F8 (size: 0x8)
    class UButton* TheButton;                                                         // 0x0300 (size: 0x8)
    class UMaterialInstanceDynamic* EnergyMaterial;                                   // 0x0308 (size: 0x8)
    bool isSpellFull;                                                                 // 0x0310 (size: 0x1)
    int32 directionIndex;                                                             // 0x0314 (size: 0x4)
    float renderAngle;                                                                // 0x0318 (size: 0x4)
    FUI_BP_ActionRingItem_CBlacklisted Blacklisted;                                   // 0x0320 (size: 0x10)
    void Blacklisted();
    FUI_BP_ActionRingItem_CUnBlacklisted UnBlacklisted;                               // 0x0330 (size: 0x10)
    void UnBlacklisted();
    bool IsBlacklisted;                                                               // 0x0340 (size: 0x1)

    void I_GetIconName(FString& IconName);
    void SetSpellMeterColor(ESpellCategory SpellCategory);
    void ToggleEmptyItem(bool IsEmptySlot);
    void FillMeter(float NewPct, bool IsASpell);
    void I_SetIconSize(FVector2D size);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnIconTextureLoaded(class UTexture2D* Texture);
    void I_AddExtraContent(class UWidget* NewContent);
    void I_SetIconName(FString IconName);
    void SetSubWidgetVisibility(EUIQActionBarType ItemType);
    void OnUpdateMeter(float pct, bool IsASpell);
    void OnSetItemInventoryData(bool IsConsumable, int32 ItemCount);
    void WidgetAnimationEvt_ShowSpellFull_K2Node_WidgetAnimationEvent_0();
    void OnToggleEmptyItem(bool IsEmpty);
    void OnHideItemCount();
    void OnOverlayTextureLoaded(class UTexture2D* Texture);
    void OnItemIconTextureLoaded(class UTexture2D* Texture);
    void ToggleSelectionHighlight(bool Show);
    void I_SetImage(FString ImageName);
    void MarkSpellAsBlacklisted();
    void ClearSpellAsBlacklisted();
    void OnSpellCastFailed();
    void SetColorBlindMode(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_UI_BP_ActionRingItem(int32 EntryPoint);
    void UnBlacklisted__DelegateSignature();
    void Blacklisted__DelegateSignature();
}; // Size: 0x341

#endif
