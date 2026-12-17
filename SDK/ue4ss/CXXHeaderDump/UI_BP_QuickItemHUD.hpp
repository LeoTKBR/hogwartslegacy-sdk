#ifndef UE4SS_SDK_UI_BP_QuickItemHUD_HPP
#define UE4SS_SDK_UI_BP_QuickItemHUD_HPP

class UUI_BP_QuickItemHUD_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* Deactivate;                                               // 0x02F0 (size: 0x8)
    class UWidgetAnimation* Activate;                                                 // 0x02F8 (size: 0x8)
    class UWidgetAnimation* NewItemSelected;                                          // 0x0300 (size: 0x8)
    class UImage* ActiveFlames;                                                       // 0x0308 (size: 0x8)
    class UImage* ActiveGlow;                                                         // 0x0310 (size: 0x8)
    class UCanvasPanel* ActiveHighlight;                                              // 0x0318 (size: 0x8)
    class UPhoenixImage* ActiveSparks;                                                // 0x0320 (size: 0x8)
    class UOverlay* Count;                                                            // 0x0328 (size: 0x8)
    class UPhoenixRichTextBlock* ItemButtonText;                                      // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* ItemCountText;                                           // 0x0338 (size: 0x8)
    class UImage* ItemIcon;                                                           // 0x0340 (size: 0x8)
    class UImage* itemMeter;                                                          // 0x0348 (size: 0x8)
    class UCanvasPanel* ItemPanel;                                                    // 0x0350 (size: 0x8)
    class UOverlay* UsageCount;                                                       // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* UsageCountText;                                          // 0x0360 (size: 0x8)
    TArray<FName> ItemPickupLocks;                                                    // 0x0368 (size: 0x10)
    bool TimerActive;                                                                 // 0x0378 (size: 0x1)
    float potionDuration;                                                             // 0x037C (size: 0x4)
    TMap<FName, FSlateColor> PotionColorMap;                                          // 0x0380 (size: 0x50)
    FSlateColor DefaultHighlightColor;                                                // 0x03D0 (size: 0x28)
    FName SelectedItemName;                                                           // 0x03F8 (size: 0x8)
    FUI_BP_QuickItemHUD_COnFocusPotionApplied OnFocusPotionApplied;                   // 0x0400 (size: 0x10)
    void OnFocusPotionApplied();
    FUI_BP_QuickItemHUD_COnFocusPotionExpired OnFocusPotionExpired;                   // 0x0410 (size: 0x10)
    void OnFocusPotionExpired();

    void FocusPotionExpired();
    void SetHighlightColor(FName PotionID);
    void SetTimerActive(bool ACTIVE, bool ShowAnimation, bool ForceOperation);
    void UpdatePlantUsageCount(FName ItemName);
    void ResetTimer(FName PotionName);
    void ActivateTimer(FName ItemName);
    void Update Fill Meter();
    void Set Item Panel Visibility();
    void SetItemCount(FName ItemName);
    void SetItem(FName ItemName);
    void AbilityAdded(const class UObject* Caller, const FName& String);
    void WheelItemSelected(const class UObject* Caller, const FName& String);
    void WheelItemUnlocked(const class UObject* Caller, const FLockManagerLock& Lock);
    void ItemIconLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void PlayerInventoryChanged(const class UObject* Caller, const FInventoryResult& InventoryResult);
    void QuickItemUsed(const class UObject* Caller, const FName& String);
    void ShowButtonGraphicsFlagChanged(const class UObject* Caller, int32 int);
    void PlayerPlantCountChanged(const class UObject* Caller);
    void PostLoadPlayerSpawn();
    void RestartChallenge(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_QuickItemHUD(int32 EntryPoint);
    void OnFocusPotionExpired__DelegateSignature();
    void OnFocusPotionApplied__DelegateSignature();
}; // Size: 0x420

#endif
