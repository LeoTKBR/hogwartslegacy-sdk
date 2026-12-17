#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULegendItem;
    class UOverlay;
    class UPhoenixTextBlock;
    class UUI_BP_FG_IDP_ItemHeader_C;
    class UUI_BP_InventoryIconButton_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UUI_BP_MoneyBar_C;
    class UVerticalBox;

    // Super Size: 0x328
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_InventoryDetails_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UPhoenixTextBlock* beastNotification{}; // 0x328
        UVerticalBox* beastVivariumNotice{}; // 0x330
        UVerticalBox* destroyNotification{}; // 0x338
        UPhoenixTextBlock* destroyText{}; // 0x340
        UPhoenixTextBlock* detailsDescription{}; // 0x348
        UOverlay* detailsLegend{}; // 0x350
        UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar{}; // 0x358
        UPhoenixTextBlock* emptyInventoryMessage{}; // 0x360
        UVerticalBox* Item{}; // 0x368
        UUI_BP_FG_IDP_ItemHeader_C* itemHeader{}; // 0x370
        UVerticalBox* SellValue{}; // 0x378
        UUI_BP_MoneyBar_C* SellValue_MoneyBar{}; // 0x380
        UPhoenixTextBlock* SellValueText{}; // 0x388
        ULegendItem* LegendHoldItem{}; // 0x390
        FMulticastScriptDelegate LegendHoldItemReleased{}; // 0x398

        // Functions.
        void InventoryHoldEventComplete(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:Inventory Hold Event Complete", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLegendItemData(TArray<FLegendItemData>& LegendItemArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:SetLegendItemData", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItemArray, TArray<FLegendItemData>, 0x0)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetSellValue(bool Sellable, int32 SellPrice)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:SetSellValue", 8)
            UE_COPY_PROPERTY_CUSTOM(Sellable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SellPrice, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void BuildEmptyTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:BuildEmptyTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void ResetTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:ResetTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void SetStandardTooltip(FName GearID, FName GearVariation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:SetStandardTooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearVariation, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCapturedCreatureInfo(FName GearID, FName Variation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:SetCapturedCreatureInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void BuildInventoryTooltip(UUI_BP_InventoryIconButton_C* Button, TArray<FLegendItemData>& ToolTip)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:Build Inventory Tooltip", 24)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InventoryIconButton_C*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ToolTip, TArray<FLegendItemData>, 0x8)
        }
        void LegendHoldItemReleased__DelegateSignature(ULegendItem* InventoryLegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_FG_InventoryDetails.UI_BP_FG_InventoryDetails_C:LegendHoldItemReleased__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(InventoryLegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
