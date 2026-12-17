#ifndef UE4SS_SDK_UI_BP_MissionCompleteBanner_HPP
#define UE4SS_SDK_UI_BP_MissionCompleteBanner_HPP

class UUI_BP_MissionCompleteBanner_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* HideMissionComplete_Anim;                                 // 0x0270 (size: 0x8)
    class UWidgetAnimation* ShowMissionComplete_Anim;                                 // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* CompleteMissionName;                                     // 0x0280 (size: 0x8)
    class UPhoenixTextBlock* CompleteTitle;                                           // 0x0288 (size: 0x8)
    class UImage* MissionCompleteIcon;                                                // 0x0290 (size: 0x8)
    class UImage* WinCloud;                                                           // 0x0298 (size: 0x8)
    TEnumAsByte<BannerUpdateType> BannerUpdateType;                                   // 0x02A0 (size: 0x1)
    FString MissionName;                                                              // 0x02A8 (size: 0x10)

    void MissionCompleteBannerDone();
    void HideMissionComplete();
    void ShowMissionComplete(TEnumAsByte<BannerUpdateType> updateType, FString MissionTitle, FString MissionName, FString MissionIcon);
    void IconLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void ExecuteUbergraph_UI_BP_MissionCompleteBanner(int32 EntryPoint);
}; // Size: 0x2B8

#endif
