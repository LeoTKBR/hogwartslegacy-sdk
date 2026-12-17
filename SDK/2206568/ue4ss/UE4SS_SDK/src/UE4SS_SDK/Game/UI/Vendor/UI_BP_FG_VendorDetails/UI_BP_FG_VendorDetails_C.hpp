#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class ULegendItem;
    class UOverlay;
    class UPhoenixTextBlock;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UUI_BP_FG_IDP_GearHeader_C;
    class UUI_BP_FG_IDP_TraitStat_C;
    class UUI_BP_FG_VDP_ItemValue_C;
    class UUI_BP_GearStat_C;
    class UUI_BP_GearUpgrades_C;
    class UUI_BP_InventoryIconButton_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x460 (unaligned: 0x45A, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FG_VendorDetails_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Appear{}; // 0x330
        UImage* AlbinoIcon{}; // 0x338
        UVerticalBox* destroyNotification{}; // 0x340
        UPhoenixTextBlock* destroyText{}; // 0x348
        UPhoenixTextBlock* detailsDescription{}; // 0x350
        UOverlay* detailsLegend{}; // 0x358
        UUI_BP_Legend_Horizontal_Tooltip_C* detailsLegendBar{}; // 0x360
        UVerticalBox* gearContent{}; // 0x368
        UPhoenixTextBlock* GearDeleteMessage{}; // 0x370
        UPhoenixTextBlock* gearDesc{}; // 0x378
        UUI_BP_FG_IDP_GearHeader_C* gearHeader{}; // 0x380
        UUI_BP_FG_IDP_TraitStat_C* GearTraits{}; // 0x388
        UUI_BP_GearUpgrades_C* gearUpgrades{}; // 0x390
        UImage* GenderIcon{}; // 0x398
        UVerticalBox* itemContent{}; // 0x3A0
        UPhoenixTextBlock* itemRequiredLevel{}; // 0x3A8
        UCanvasPanel* itemRequiredLevelShield{}; // 0x3B0
        UPhoenixTextBlock* itemTitle{}; // 0x3B8
        UUI_BP_FG_VDP_ItemValue_C* ItemValue{}; // 0x3C0
        UUI_BP_GearStat_C* mainStat{}; // 0x3C8
        UPhoenixTextBlock* NoMagicMessage{}; // 0x3D0
        UBorder* OutOfStock{}; // 0x3D8
        UPhoenixTextBlock* OutOfStockLabel{}; // 0x3E0
        UUI_BP_FG_DetailsPanelBack_C* panelBack{}; // 0x3E8
        UPhoenixTextBlock* RequiredLevel{}; // 0x3F0
        UCanvasPanel* requiredLevelShield{}; // 0x3F8
        UVerticalBox* SellValue{}; // 0x400
        UPhoenixTextBlock* SellValueText{}; // 0x408
        UOverlay* Stats{}; // 0x410
        UHorizontalBox* statsBox{}; // 0x418
        UUI_BP_GearStat_C* upgradeStat{}; // 0x420
        FMulticastScriptDelegate VendorDetailCollapseDistpatch{}; // 0x428
        ULegendItem* LegendHoldItem{}; // 0x438
        FMulticastScriptDelegate OnHoldButtonReleasedEvent{}; // 0x440
        FName ObjectRarity{}; // 0x450
        bool IsAlbino{}; // 0x458
        bool IsMale{}; // 0x459

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void CompareStatstoEquipped(EGearSlotIDEnum EquippedSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:Compare Stats to Equipped", 1)
            UE_COPY_PROPERTY_CUSTOM(EquippedSlot, EGearSlotIDEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTooltipLegend(TArray<FLegendItemData>& LegendItemArray, bool UseHold, int32 HoldIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetTooltipLegend", 24)
            UE_COPY_PROPERTY_CUSTOM(UseHold, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(HoldIndex, int32, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItemArray, TArray<FLegendItemData>, 0x0)
        }
        void SetGearUpgrades(FGearItemID GearItemID, FName ItemRarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetGearUpgrades", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x0, 0x11)
            UE_COPY_PROPERTY_CUSTOM(ItemRarity, FName, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetRequiredGearLevel(int32 ItemLevel, FName ItemRarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetRequiredGearLevel", 12)
            UE_COPY_PROPERTY_CUSTOM(ItemLevel, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemRarity, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetUnidentifiedInfo(EGearSlotIDEnum GearSlot)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetUnidentifiedInfo", 1)
            UE_COPY_PROPERTY_CUSTOM(GearSlot, EGearSlotIDEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGearStats(EGearSlotIDEnum GearSlot, int32 Offense, int32 Defense, bool isUnidentified, FName ItemRarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetGearStats", 24)
            UE_COPY_PROPERTY_CUSTOM(GearSlot, EGearSlotIDEnum, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Offense, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Defense, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(isUnidentified, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ItemRarity, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void PlayVendorDetailsDisAppearAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:PlayVendorDetailsDisAppearAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PlayVendorDetailsAppearAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:PlayVendorDetailsAppearAnim", 0)
            UE_CALL_FUNCTION()
        }
        void SetLevel(int32 Level, bool Usable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetLevel", 5)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Usable, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void ResetTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:ResetTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void SetStandardTooltip(FName GearID, FName GearVariation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetStandardTooltip", 16)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearVariation, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCapturedCreatureInfo(FName GearID, FName Variation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetCapturedCreatureInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetGearLevelRequirement(FName GearID, FName GearVariation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetGearLevelRequirement", 16)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearVariation, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetGearDeleteMessage(FName GearID, FName GearVariation, bool DisplayIfSafeToDelete)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetGearDeleteMessage", 17)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearVariation, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DisplayIfSafeToDelete, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetGearTraits(TArray<FName>& GearAbilityArray, FGearItemID GearItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetGearTraits", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x10, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearAbilityArray, TArray<FName>, 0x0)
        }
        void SetGearInfo(FGearItemID GearItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:SetGearInfo", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x0, 0x11)
            UE_CALL_FUNCTION()
        }
        void BuildItemTooltip(UUI_BP_InventoryIconButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:BuildItemTooltip", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InventoryIconButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Finished_C5DEB46F48574714135D02ADCD8BFB31()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:Finished_C5DEB46F48574714135D02ADCD8BFB31", 0)
            UE_CALL_FUNCTION()
        }
        void PlayVendorDetailsDisAppearAnimm()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:PlayVendorDetailsDisAppearAnimm", 0)
            UE_CALL_FUNCTION()
        }
        void PlayVendorDetailsAppearAnimm()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:PlayVendorDetailsAppearAnimm", 0)
            UE_CALL_FUNCTION()
        }
        void DetailsHoldButtonReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:DetailsHoldButtonReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FG_VendorDetails(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:ExecuteUbergraph_UI_BP_FG_VendorDetails", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHoldButtonReleasedEvent__DelegateSignature(bool HoldWasComplete)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:OnHoldButtonReleasedEvent__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(HoldWasComplete, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void VendorDetailCollapseDistpatch__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_FG_VendorDetails.UI_BP_FG_VendorDetails_C:VendorDetailCollapseDistpatch__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
