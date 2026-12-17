#ifndef UE4SS_SDK_UI_BP_HerbologySeedTooltip_HPP
#define UE4SS_SDK_UI_BP_HerbologySeedTooltip_HPP

class UUI_BP_HerbologySeedTooltip_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UVerticalBox* details;                                                      // 0x0270 (size: 0x8)
    class UPhoenixTextBlock* GrowthTimeText;                                          // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* MultiHarvestText;                                        // 0x0280 (size: 0x8)
    class UPhoenixTextBlock* PlotSizeText;                                            // 0x0288 (size: 0x8)
    FSeedInfo PreviewSeedInfo;                                                        // 0x0290 (size: 0x30)

    void Init(FSeedInfo Seed Info);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_HerbologySeedTooltip(int32 EntryPoint);
}; // Size: 0x2C0

#endif
