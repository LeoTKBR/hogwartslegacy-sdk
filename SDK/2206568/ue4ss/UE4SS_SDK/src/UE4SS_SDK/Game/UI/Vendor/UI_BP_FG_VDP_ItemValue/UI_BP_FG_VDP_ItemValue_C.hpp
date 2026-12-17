#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UTextBlock;
    class UUI_BP_MoneyBar_C;
    class UVerticalBox;

    // Super Size: 0x328
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_VDP_ItemValue_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UHorizontalBox* countBox{}; // 0x328
        UVerticalBox* gearHeader{}; // 0x330
        UUI_BP_MoneyBar_C* moneyBar{}; // 0x338
        UTextBlock* Quantity{}; // 0x340

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VDP_ItemValue.UI_BP_FG_VDP_ItemValue_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateCost(int32 PlayerMoney, int32 Cost, int32 SellBuyQuantity, bool IsBuying)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VDP_ItemValue.UI_BP_FG_VDP_ItemValue_C:UpdateCost", 13)
            UE_COPY_PROPERTY_CUSTOM(PlayerMoney, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Cost, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SellBuyQuantity, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IsBuying, bool, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
