#ifndef UE4SS_SDK_UI_BP_NurtureProgressDiamond_HPP
#define UE4SS_SDK_UI_BP_NurtureProgressDiamond_HPP

class UUI_BP_NurtureProgressDiamond_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UButton* HitZone;                                                           // 0x0270 (size: 0x8)
    class UImage* MainImage;                                                          // 0x0278 (size: 0x8)
    class UImage* progressMeter;                                                      // 0x0280 (size: 0x8)
    float MinimumFill;                                                                // 0x0288 (size: 0x4)

    void SetProgress(float progress);
    void SetImageName(FString ImageName);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_NurtureProgressDiamond(int32 EntryPoint);
}; // Size: 0x28C

#endif
