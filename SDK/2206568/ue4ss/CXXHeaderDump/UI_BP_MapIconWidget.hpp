#ifndef UE4SS_SDK_UI_BP_MapIconWidget_HPP
#define UE4SS_SDK_UI_BP_MapIconWidget_HPP

class UUI_BP_MapIconWidget_C : public UMapIconWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UWidgetAnimation* ShrinkRegion;                                             // 0x0290 (size: 0x8)
    class UWidgetAnimation* FadeRegion;                                               // 0x0298 (size: 0x8)
    class UWidgetAnimation* HoverRegion;                                              // 0x02A0 (size: 0x8)
    class UImage* TextShadow;                                                         // 0x02A8 (size: 0x8)
    bool RegionActive;                                                                // 0x02B0 (size: 0x1)
    bool RegionFaded;                                                                 // 0x02B1 (size: 0x1)
    bool RegionWasActive;                                                             // 0x02B2 (size: 0x1)

    void OnHoverRegion();
    void OnHoverMap(bool TitleSwitch, FString Title, TArray<FString>& LegendStrings);
    void Construct();
    void WidgetAnimationEvt_MapTitle_Exit_K2Node_WidgetAnimationEvent_0();
    void PlayFanfare_Event();
    void SetIcon(class UTexture2D* Texture);
    void RegionIndexEvent(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_UI_BP_MapIconWidget(int32 EntryPoint);
}; // Size: 0x2B3

#endif
