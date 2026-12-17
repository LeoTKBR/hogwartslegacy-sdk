#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UBorder;
    class UCanvasPanel;
    class UHorizontalBox;
    class UIconButtonWidget;
    class ULegendItem;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_AppearanceIcon_C;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_FG_IDP_TraitStat_C;
    class UUI_BP_GearButton_C;
    class UUI_BP_GearStat_C;
    class UUI_BP_GearUpgrades_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UUI_BP_MoneyBar_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x4A0 (unaligned: 0x49C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_GearInvTooltip_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* AppearanceAttractPulse{}; // 0x330
        UWidgetAnimation* ShowAppearanceAttract{}; // 0x338
        UOverlay* appearancePulse{}; // 0x340
        UPhoenixTextBlock* broomUpgradeDesc{}; // 0x348
        UOverlay* detailsLegend{}; // 0x350
        UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar{}; // 0x358
        UVerticalBox* emptyContent{}; // 0x360
        UPhoenixRichTextBlock* emptyDescription{}; // 0x368
        UHorizontalBox* equippedTitle{}; // 0x370
        UPhoenixTextBlock* equippedTitleText{}; // 0x378
        UVerticalBox* gearContent{}; // 0x380
        UPhoenixImage* gearHeaderBackLeft{}; // 0x388
        UPhoenixImage* gearHeaderBackMiddle{}; // 0x390
        UPhoenixImage* gearHeaderBackRight{}; // 0x398
        UBorder* GearRarityFlame{}; // 0x3A0
        UUI_BP_GearUpgrades_C* gearUpgrades{}; // 0x3A8
        UPhoenixTextBlock* itemDesc{}; // 0x3B0
        UPhoenixTextBlock* itemTitle{}; // 0x3B8
        UUI_BP_FG_IDP_TraitStat_C* itemTraits{}; // 0x3C0
        UPhoenixTextBlock* ItemType{}; // 0x3C8
        UUI_BP_GearStat_C* mainStat{}; // 0x3D0
        UPhoenixTextBlock* NoMagicMessage{}; // 0x3D8
        UUI_BP_FG_DetailsPanelBack_C* panelBack{}; // 0x3E0
        UPhoenixImage* rarityHeaderBack{}; // 0x3E8
        UBorder* rarityHeaderBackBorder{}; // 0x3F0
        UPhoenixTextBlock* RequiredLevel{}; // 0x3F8
        UCanvasPanel* requiredLevelShield{}; // 0x400
        UVerticalBox* SellValue{}; // 0x408
        UUI_BP_MoneyBar_C* SellValue_MoneyBar{}; // 0x410
        UPhoenixTextBlock* SellValueText{}; // 0x418
        UVerticalBox* SimpleContent{}; // 0x420
        UPhoenixTextBlock* simpleDescription{}; // 0x428
        UPhoenixTextBlock* simpleSubTitle{}; // 0x430
        UPhoenixTextBlock* simpleTitle{}; // 0x438
        UOverlay* Stats{}; // 0x440
        UHorizontalBox* statsBox{}; // 0x448
        UUI_BP_GearStat_C* upgradeStat{}; // 0x450
        FName subjectRarity{}; // 0x458
        AActor* UpgradeBlipArray{}; // 0x460
        int32 EquippedRequiredLevel{}; // 0x468
        uint8 padding_1[0x4]{}; // 0x46C
        ULegendItem* LegendHoldItem{}; // 0x470
        FMulticastScriptDelegate LegendHoldItemReleased{}; // 0x478
        FGearItemID EquippedGearItemID{}; // 0x488

        // Functions.
        void ResetAppearanceFX()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:ResetAppearanceFX", 0)
            UE_CALL_FUNCTION()
        }
        void SetAppearanceFXVisibility(ESlateVisibility ShowFX)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:Set Appearance FXVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowFX, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateWandTooltip(FName ToolType, UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateWandTooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(ToolType, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateAppearanceTooltip(UUI_BP_AppearanceIcon_C* Button, bool IsEquipped)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:Update Appearance Tooltip", 9)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_AppearanceIcon_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsEquipped, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLegendItemData(TArray<FLegendItemData>& LegendItemData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:SetLegendItemData", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItemData, TArray<FLegendItemData>, 0x0)
        }
        void SetEquippedItemData(EGearSlotIDEnum GearSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:SetEquippedItemData", 1)
            UE_COPY_PROPERTY_CUSTOM(GearSlot, EGearSlotIDEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateUnidentifiedInfo(EGearSlotIDEnum GearSlotID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:Update Unidentified Info", 1)
            UE_COPY_PROPERTY_CUSTOM(GearSlotID, EGearSlotIDEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateAppearanceInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateAppearanceInfo", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateGearSharedInfo(FGearItemID GearItemID, bool IsAppearance, FName& GearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateGearSharedInfo", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x0, 0x11)
            UE_COPY_PROPERTY_CUSTOM(IsAppearance, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearID, FName, 0x18)
        }
        void UpdateGearUpgrades(FGearItemID CurrentGearItem, FName ItemRarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateGearUpgrades", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, CurrentGearItem.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, CurrentGearItem.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CurrentGearItem.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, CurrentGearItem.GearItemSlot, 0x0, 0x11)
            UE_COPY_PROPERTY_CUSTOM(ItemRarity, FName, 0x14)
            UE_CALL_FUNCTION()
        }
        void UpdateMainToolTooltip(FName ToolType, UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateMainToolTooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(ToolType, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetSellValue(bool Sellable, int32 SellPrice)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:SetSellValue", 8)
            UE_COPY_PROPERTY_CUSTOM(Sellable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SellPrice, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateEmptyTooltip(FString& EmptyMessage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateEmptyTooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(EmptyMessage, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CompareStatstoEquipped(EGearSlotIDEnum hoveredGearSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:Compare Stats to Equipped", 1)
            UE_COPY_PROPERTY_CUSTOM(hoveredGearSlot, EGearSlotIDEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTraitData(TArray<FName>& TraitData, FGearItemID GearItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:SetTraitData", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x10, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraitData, TArray<FName>, 0x0)
        }
        void UpdateTraits(FName NewTraitID, int32 EmptySlotCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateTraits", 12)
            UE_COPY_PROPERTY_CUSTOM(NewTraitID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EmptySlotCount, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateSimpleTooltip(FString& WandStyle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:Update Simple Tooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(WandStyle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRequiredLevel(int32 ItemLevel, FName ItemRarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:SetRequiredLevel", 12)
            UE_COPY_PROPERTY_CUSTOM(ItemLevel, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemRarity, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateEquippedTooltip(EGearSlotIDEnum EquippedSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateEquippedTooltip", 1)
            UE_COPY_PROPERTY_CUSTOM(EquippedSlot, EGearSlotIDEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateStatTooltip(FString& statTitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:UpdateStatTooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(statTitle, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateToolTooltip(FName ToolType, UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:Update Tool Tooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(ToolType, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetStats(EGearSlotIDEnum GearSlot, int32 Offense, int32 Defense, bool isUnidentified, FName ItemRarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:SetStats", 24)
            UE_COPY_PROPERTY_CUSTOM(GearSlot, EGearSlotIDEnum, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Offense, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Defense, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(isUnidentified, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ItemRarity, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetRarity(FName Rarity, bool& ShowRarityGraphics)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:SetRarity", 9)
            UE_COPY_PROPERTY_CUSTOM(Rarity, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShowRarityGraphics, bool, 0x8)
        }
        void UpdateGearTooltip(UUI_BP_GearButton_C* Button, bool IsAppearanceInventory, bool IsEquipped)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:Update Gear Tooltip", 10)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_GearButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsAppearanceInventory, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(IsEquipped, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void HoldReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:HoldReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayPanelAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:PlayPanelAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_GearInvTooltip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:ExecuteUbergraph_UI_BP_FG_GearInvTooltip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void LegendHoldItemReleased__DelegateSignature(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Gear/UI_BP_FG_GearInvTooltip.UI_BP_FG_GearInvTooltip_C:LegendHoldItemReleased__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
