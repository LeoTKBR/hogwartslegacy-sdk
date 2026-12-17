#ifndef UE4SS_SDK_PhoenixHud_HPP
#define UE4SS_SDK_PhoenixHud_HPP

class APhoenixHud_C : public APhoenixHUD
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0610 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0618 (size: 0x8)
    class UUserWidget* Subtitle_HUD;                                                  // 0x0620 (size: 0x8)
    bool HideHUD_Override;                                                            // 0x0628 (size: 0x1)
    bool LockVisibility;                                                              // 0x0629 (size: 0x1)
    class UBP_HUD_Audio_C* AudioHUD;                                                  // 0x0630 (size: 0x8)

    void GetSubtitleHUD(class UUserWidget*& SubtitleHUD);
    void MakeHudWidget();
    void UserConstructionScript();
    void I_SetHudWidgetVisibility(ESlateVisibility Visibility);
    void I_SetHudElementVisibility(FString HUDElementName, ESlateVisibility Visibility, FString Context, class UObject* Provider);
    void ReceiveBeginPlay();
    void ToggleHUD(bool Show, bool AllowSelectiveTicking, bool AllowAnimation);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_PhoenixHud(int32 EntryPoint);
}; // Size: 0x638

#endif
