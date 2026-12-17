#ifndef UE4SS_SDK_UI_BP_FG_VDP_ItemValue_HPP
#define UE4SS_SDK_UI_BP_FG_VDP_ItemValue_HPP

class UUI_BP_FG_VDP_ItemValue_C : public UPhoenixUserWidget
{
    class UHorizontalBox* countBox;                                                   // 0x0328 (size: 0x8)
    class UVerticalBox* gearHeader;                                                   // 0x0330 (size: 0x8)
    class UUI_BP_MoneyBar_C* moneyBar;                                                // 0x0338 (size: 0x8)
    class UTextBlock* Quantity;                                                       // 0x0340 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void UpdateCost(int32 PlayerMoney, int32 Cost, int32 SellBuyQuantity, bool IsBuying);
}; // Size: 0x348

#endif
