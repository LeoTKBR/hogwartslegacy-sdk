#ifndef UE4SS_SDK_UI_BP_FG_IDP_GearHeader_HPP
#define UE4SS_SDK_UI_BP_FG_IDP_GearHeader_HPP

class UUI_BP_FG_IDP_GearHeader_C : public UPhoenixUserWidget
{
    class UPhoenixImage* gearHeaderBackLeft;                                          // 0x0328 (size: 0x8)
    class UPhoenixImage* gearHeaderBackMiddle;                                        // 0x0330 (size: 0x8)
    class UPhoenixImage* gearHeaderBackRight;                                         // 0x0338 (size: 0x8)
    class UBorder* GearRarityFlame;                                                   // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* gearRarityTitle;                                         // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* gearTitle;                                               // 0x0350 (size: 0x8)
    class UPhoenixImage* rarityHeaderBack;                                            // 0x0358 (size: 0x8)
    class UBorder* rarityHeaderBackBorder;                                            // 0x0360 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetHeaderData(FString headerTitle, FString headerQualtiy, FName Rarity, bool& ShowRarityGraphics);
}; // Size: 0x368

#endif
