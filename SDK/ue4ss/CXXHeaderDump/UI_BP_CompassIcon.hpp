#ifndef UE4SS_SDK_UI_BP_CompassIcon_HPP
#define UE4SS_SDK_UI_BP_CompassIcon_HPP

class UUI_BP_CompassIcon_C : public UHUDCompassIcon
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0270 (size: 0x8)
    class UWidgetAnimation* FadeDistanceText;                                         // 0x0278 (size: 0x8)
    class UHorizontalBox* DistancePanel;                                              // 0x0280 (size: 0x8)
    class UPhoenixTextBlock* DistanceText;                                            // 0x0288 (size: 0x8)
    class UImage* ElevationArrow;                                                     // 0x0290 (size: 0x8)
    class UVerticalBox* IconContainer;                                                // 0x0298 (size: 0x8)
    class UImage* iconImage;                                                          // 0x02A0 (size: 0x8)
    class UBorder* IndicatorArrow;                                                    // 0x02A8 (size: 0x8)
    class UImage* LockBadge;                                                          // 0x02B0 (size: 0x8)
    class UImage* Pulse;                                                              // 0x02B8 (size: 0x8)
    class UImage* TrackBorder;                                                        // 0x02C0 (size: 0x8)
    bool DistanceNumbersShown;                                                        // 0x02C8 (size: 0x1)

    void SetIconTexture(class UTexture2D* Texture);
    void SetCompassIconVisibility(ESlateVisibility NewVisibility);
    void SetCompassIconColorAndOpacity(FLinearColor NewColor);
    void SetIconTextureByName(FString IconName, bool ShowPulse);
    void SetElevationVisibility(ESlateVisibility NewVisibility);
    void SetIconScale(float Scale);
    void SetDistanceValue(int32 Distance);
    void SetIconOpacity(float Opacity);
    void ShowDistance(bool ShouldShow);
    void ShowIndicatorArrow(bool ShouldShow);
    void SetIndicatorArrowRotation(float DegreeRot);
    void SetIconSize(FVector2D NewSize);
    void SetPulse(bool Enable);
    void SetRotation(float Angle);
    void TogglePathingBorder(bool ShowBorder, FString OutlineIconName);
    void TrackBorderLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void SetElevationDistance(int32 Distance);
    void ToggleLockBadge(bool ShowLock);
    void WidgetAnimationEvt_FadeDistanceText_K2Node_WidgetAnimationEvent_0();
    void ExecuteUbergraph_UI_BP_CompassIcon(int32 EntryPoint);
}; // Size: 0x2C9

#endif
