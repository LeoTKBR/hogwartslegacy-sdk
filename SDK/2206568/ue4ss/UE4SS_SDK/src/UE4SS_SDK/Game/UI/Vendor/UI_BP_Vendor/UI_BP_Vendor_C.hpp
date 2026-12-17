#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectHandles.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/Phoenix/UnavailableIconInfo.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABP_BroomPreviewLocator_C;
    class UButton;
    class UCanvasPanel;
    class UIconButtonWidget;
    class UImage;
    class UObject;
    class UOverlay;
    class UPhoenixTextBlock;
    class URetainerBox;
    class UUI_BP_BackgroundSmoke_C;
    class UUI_BP_FG_CategoryNavBarHorizontal_C;
    class UUI_BP_FG_GearInvTooltip_C;
    class UUI_BP_FG_VendorDetails_C;
    class UUI_BP_InventoryIconButton_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_MoneyBar_C;
    class UUI_BP_Sparkels_C;
    class UUI_BP_Vendor_ItemGroup_C;
    class UUserWidget;
    class UVerticalBox;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x370
    // Size: 0x5D8 (unaligned: 0x5D6, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Vendor_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* ShowItemDetails{}; // 0x378
        UWidgetAnimation* FromPreviewMode{}; // 0x380
        UWidgetAnimation* ToPreviewModeV2{}; // 0x388
        UWidgetAnimation* ShowComparisonDetails{}; // 0x390
        UWidgetAnimation* FadeOut_ShopRB{}; // 0x398
        UWidgetAnimation* Fadeout_Shop{}; // 0x3A0
        UWidgetAnimation* FadeIn_Shop{}; // 0x3A8
        UWidgetAnimation* FadeIn_ShopRB{}; // 0x3B0
        UWidgetAnimation* TriggerErrorMessage{}; // 0x3B8
        UPhoenixTextBlock* categoryText{}; // 0x3C0
        UWidgetSwitcher* ContentSwitcher{}; // 0x3C8
        UUI_BP_FG_GearInvTooltip_C* equippedTooltip{}; // 0x3D0
        UImage* ErrorIcon{}; // 0x3D8
        UPhoenixTextBlock* ErrorMessageText{}; // 0x3E0
        UUI_BP_Sparkels_C* Image_Sparkel{}; // 0x3E8
        UUI_BP_Sparkels_C* Image_Sparkel_1{}; // 0x3F0
        UUI_BP_Sparkels_C* Image_Sparkel_2{}; // 0x3F8
        UUI_BP_FG_VendorDetails_C* itemDetails{}; // 0x400
        UUI_BP_Legend_Horizontal_Screen_C* Legend{}; // 0x408
        UCanvasPanel* Menu{}; // 0x410
        UUI_BP_MoneyBar_C* moneyBar{}; // 0x418
        UUI_BP_FG_CategoryNavBarHorizontal_C* NavBarHorizontal{}; // 0x420
        UOverlay* Overlay_Sparkel{}; // 0x428
        UVerticalBox* PlayerVerticalBox{}; // 0x430
        UButton* previewButton{}; // 0x438
        UUI_BP_FG_VendorDetails_C* previewDetails{}; // 0x440
        URetainerBox* RetainerBox_Shop{}; // 0x448
        UUI_BP_BackgroundSmoke_C* UI_BP_BackgroundSmoke_Vendor{}; // 0x450
        UImage* VendorShopIcon{}; // 0x458
        UPhoenixTextBlock* VendorShopName{}; // 0x460
        UVerticalBox* VendorVerticalBox{}; // 0x468
        FMulticastScriptDelegate AbortInteraction{}; // 0x470
        int32 icon_stride{}; // 0x480
        FName TargetVendor{}; // 0x484
        int32 Quantity{}; // 0x48C
        UUI_BP_InventoryIconButton_C* hoveredButton{}; // 0x490
        bool IsPreviewing{}; // 0x498
        uint8 padding_1[0x7]{}; // 0x499
        TArray<FInventoryResult> CumulativeTransferTotals{}; // 0x4A0
        FString PreviewedGearID{}; // 0x4B0
        int32 PageIndex{}; // 0x4C0
        uint8 padding_2[0x4]{}; // 0x4C4
        FMulticastScriptDelegate StartPreview{}; // 0x4C8
        FMulticastScriptDelegate LeavePreview{}; // 0x4D8
        bool SpecialItemsExist{}; // 0x4E8
        uint8 padding_3[0x7]{}; // 0x4E9
        FMulticastScriptDelegate OnItemPurchased{}; // 0x4F0
        FMulticastScriptDelegate OnItemSold{}; // 0x500
        FMulticastScriptDelegate OnItemPurchaseFailedNoMoney{}; // 0x510
        FMulticastScriptDelegate OnItemPurchaseFailedNoSpace{}; // 0x520
        bool BuyPageHidden{}; // 0x530
        uint8 padding_4[0x3]{}; // 0x531
        float MatRef_FillGlow{}; // 0x534
        float MatRef_MoveY{}; // 0x538
        float MatRef_MoveY_Shop{}; // 0x53C
        float MatRef_MaskLerpAlpha{}; // 0x540
        float MatRef_MaskGradianAlpha{}; // 0x544
        FName PreviewedBroomID{}; // 0x548
        bool IsPreviewingBroom{}; // 0x550
        uint8 padding_5[0x7]{}; // 0x551
        TArray<FString> VendorCategories{}; // 0x558
        bool IsBeastVendor{}; // 0x568
        uint8 padding_6[0x3]{}; // 0x569
        float MatRef_blur{}; // 0x56C
        ABP_BroomPreviewLocator_C* CachedBroomPreviewLocator{}; // 0x570
        AActor* BroomPreviewActor{}; // 0x578
        FObjectHandles GearHandles{}; // 0x580
        TArray<FGearItemID> EquippedGearIDs{}; // 0x590
        UIconButtonWidget* PressedButton{}; // 0x5A0
        bool IsGearItem{}; // 0x5A8
        bool IsGearComparisonShowing{}; // 0x5A9
        uint8 padding_7[0x6]{}; // 0x5AA
        TArray<UUI_BP_Vendor_ItemGroup_C*> CachedVendorItemGroups{}; // 0x5B0
        TArray<UUI_BP_Vendor_ItemGroup_C*> CachedPlayerItemGroups{}; // 0x5C0
        int32 HoveredNavBarIndex{}; // 0x5D0
        bool NotifyOliAugustusVendorOnExit{}; // 0x5D4
        bool IsSellPage{}; // 0x5D5

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_Vendor_6()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent__ENTRYPOINTUI_BP_Vendor_6", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Vendor_5()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent__ENTRYPOINTUI_BP_Vendor_5", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Vendor_4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent__ENTRYPOINTUI_BP_Vendor_4", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Vendor_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent__ENTRYPOINTUI_BP_Vendor_3", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Vendor_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent__ENTRYPOINTUI_BP_Vendor_2", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Vendor_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent__ENTRYPOINTUI_BP_Vendor_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_Vendor_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent__ENTRYPOINTUI_BP_Vendor_0", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshEquippedGearIDs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:RefreshEquippedGearIDs", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void CanPreviewBroom(bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CanPreviewBroom", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x0)
        }
        void ToggleGearComparison()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:ToggleGearComparison", 0)
            UE_CALL_FUNCTION()
        }
        void DoBuySell()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:DoBuySell", 0)
            UE_CALL_FUNCTION()
        }
        void IsEquippedGear(FName GearID, FName GearVariation, bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:IsEquippedGear", 17)
            UE_COPY_PROPERTY_CUSTOM(GearID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearVariation, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x10)
        }
        void PreloadGear()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:PreloadGear", 0)
            UE_CALL_FUNCTION()
        }
        void StopBroomModelPreview()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:StopBroomModelPreview", 0)
            UE_CALL_FUNCTION()
        }
        void StartBroomModelPreview()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:StartBroomModelPreview", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleNotificationCategories(bool ShouldPause)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:ToggleNotificationCategories", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void VO_OnItemPurchasedFailedNoSpace()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:VO_OnItemPurchasedFailedNoSpace", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnLeavePreview()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:VO_OnLeavePreview", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnGearPreview()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:VO_OnGearPreview", 0)
            UE_CALL_FUNCTION()
        }
        void VO_AbortInteraction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:VO_AbortInteraction", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnItemSold()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:VO_OnItemSold", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnItemPurchasedFailedNoMoney()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:VO_OnItemPurchasedFailedNoMoney", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnItemPurchased()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:VO_OnItemPurchased", 0)
            UE_CALL_FUNCTION()
        }
        void VO_OnEnterVendor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:VO_OnEnterVendor", 0)
            UE_CALL_FUNCTION()
        }
        void SetVendorSign()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Set Vendor Sign", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayErrorMessage(FString& ErrorMessage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:DisplayErrorMessage", 16)
            UE_COPY_PROPERTY_CUSTOM(ErrorMessage, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:RefreshLegend", 0)
            UE_CALL_FUNCTION()
        }
        void ConditionalAutosave()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:ConditionalAutosave", 0)
            UE_CALL_FUNCTION()
        }
        void ShowNotifications()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:ShowNotifications", 0)
            UE_CALL_FUNCTION()
        }
        void CategorySwitch(int32 NewIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CategorySwitch", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GoToPage(int32 PageIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:GoToPage", 4)
            UE_COPY_PROPERTY_CUSTOM(PageIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void GetItemRarityString(int32 RarityIndex, FString& Rarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:GetItemRarityString", 24)
            UE_COPY_PROPERTY_CUSTOM(RarityIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rarity, FString, 0x8)
        }
        void BuyItems(FInventoryResult& InventoryResult, bool& Success, int32& TotalCost, bool& FailReasonCost, bool& FailReasonSpace)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:BuyItems", 146)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x88)
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalCost, int32, 0x8C)
            UE_COPY_OUT_PROPERTY_CUSTOM(FailReasonCost, bool, 0x90)
            UE_COPY_OUT_PROPERTY_CUSTOM(FailReasonSpace, bool, 0x91)
        }
        void AddToCumulativeTransferTotal(FName Name, FName Variation, int32 Count)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:AddToCumulativeTransferTotal", 20)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void CalculateVendorBuySellModifier(FInventoryResult& InventoryResult, bool IsBuying, float& CostModifier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Calculate VendorBuySellModifier", 144)
            UE_COPY_PROPERTY_CUSTOM(IsBuying, bool, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(CostModifier, float, 0x8C)
        }
        void CalculateAdjustedSellBuyCost(FInventoryResult& InventoryResult, int32& AdjustedCost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CalculateAdjustedSellBuyCost", 140)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AdjustedCost, int32, 0x88)
        }
        void UpdateCost(FInventoryResult InvResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:UpdateCost", 136)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InvResult.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InvResult.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InvResult.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.UIDisplayMethod, 0x0, 0x68)
            UE_CALL_FUNCTION()
        }
        void Failed_Buy(UUserWidget* Button, bool FailReasonCost, bool FailReasonSpace, FName ItemName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Failed_Buy", 20)
            UE_COPY_PROPERTY_CUSTOM(Button, UUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FailReasonCost, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FailReasonSpace, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0xC)
            UE_CALL_FUNCTION()
        }
        void IconButtonReleased(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Icon Button Released", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IconButtonPressed(UIconButtonWidget* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Icon Button Pressed", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IconButton_Unhovered(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:IconButton_Unhovered", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IconButton_Clicked(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:IconButton_Clicked", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IconButton_Hover(UIconButtonWidget* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:IconButton_Hover", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UIconButtonWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatePlayerItemButton(FInventoryResult InventoryResult, UUI_BP_InventoryIconButton_C*& Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CreatePlayerItemButton", 144)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InventoryResult.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InventoryResult.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InventoryResult.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.UIDisplayMethod, 0x0, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Button, UUI_BP_InventoryIconButton_C*, 0x88)
        }
        void CreatePlayerItemGroup(FString& VendorCategory, TArray<FInventoryResult>& PlayerInventory, bool& Created, UUI_BP_Vendor_ItemGroup_C*& ItemGroup)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CreatePlayerItemGroup", 48)
            UE_COPY_PROPERTY_CUSTOM(VendorCategory, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerInventory, TArray<FInventoryResult>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Created, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemGroup, UUI_BP_Vendor_ItemGroup_C*, 0x28)
        }
        void RefreshPlayerInventory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:RefreshPlayerInventory", 0)
            UE_CALL_FUNCTION()
        }
        void IsPriorityMissionItem(FInventoryResult Item, bool& IsPriority)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:IsPriorityMissionItem", 137)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Item.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Item.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Item.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Item.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Item.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Item.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Item.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Item.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Item.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Item.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Item.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Item.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Item.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Item.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, Item.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Item.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Item.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, Item.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Item.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Item.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Item.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, Item.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Item.UIDisplayMethod, 0x0, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsPriority, bool, 0x88)
        }
        void GetVendorCategoryForItem(FName ItemName, FName ItemType, FName HolderID, FString& VendorCategory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:GetVendorCategoryForItem", 40)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemType, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VendorCategory, FString, 0x18)
        }
        void CreateVendorItemButton(FInventoryResult InventoryResult, float CostModifier, bool IsTutorialHighlighted, bool isAvailable, FUnavailableIconInfo UnavailableInfo, bool SpecialMissionItem, UUI_BP_InventoryIconButton_C*& Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CreateVendorItemButton", 184)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InventoryResult.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InventoryResult.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InventoryResult.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.UIDisplayMethod, 0x0, 0x68)
            UE_COPY_PROPERTY_CUSTOM(CostModifier, float, 0x88)
            UE_COPY_PROPERTY_CUSTOM(IsTutorialHighlighted, bool, 0x8C)
            UE_COPY_PROPERTY_CUSTOM(isAvailable, bool, 0x8D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, UnavailableInfo.IconAssetName, 0x90, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, UnavailableInfo.LockId, 0x90, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, UnavailableInfo.DescTextKey, 0x90, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SpecialMissionItem, bool, 0xA8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Button, UUI_BP_InventoryIconButton_C*, 0xB0)
        }
        void CreateVendorItemGroup(FString& VendorCategory, TArray<FInventoryResult>& VendorInventory, TArray<FUnavailableIconInfo>& UnavailableInventory, TArray<FName>& TutorialHighlights, bool& Created, UUI_BP_Vendor_ItemGroup_C*& ItemGroup)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CreateVendorItemGroup", 80)
            UE_COPY_PROPERTY_CUSTOM(VendorCategory, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VendorInventory, TArray<FInventoryResult>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(UnavailableInventory, TArray<FUnavailableIconInfo>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(TutorialHighlights, TArray<FName>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(Created, bool, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemGroup, UUI_BP_Vendor_ItemGroup_C*, 0x48)
        }
        void CreateVendorImportantItemGroup(FString& VendorCategory, TArray<FInventoryResult>& VendorInventory, bool& Created, UUI_BP_Vendor_ItemGroup_C*& ItemGroup)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CreateVendorImportantItemGroup", 48)
            UE_COPY_PROPERTY_CUSTOM(VendorCategory, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VendorInventory, TArray<FInventoryResult>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Created, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemGroup, UUI_BP_Vendor_ItemGroup_C*, 0x28)
        }
        void PopulateTutorialHighlights(TArray<FName>& TutorialHighlights)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:PopulateTutorialHighlights", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TutorialHighlights, TArray<FName>, 0x0)
        }
        void RefreshVendorInventory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:RefreshVendorInventory", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshAllInventories()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:RefreshAllInventories", 0)
            UE_CALL_FUNCTION()
        }
        void Finished_05C86C324CC2E3F67B4598AA730580A6()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Finished_05C86C324CC2E3F67B4598AA730580A6", 0)
            UE_CALL_FUNCTION()
        }
        void Finished_2A89DBBA44E746A9DCB98DB457DDB514()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Finished_2A89DBBA44E746A9DCB98DB457DDB514", 0)
            UE_CALL_FUNCTION()
        }
        void ShowPreviewDetails()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:ShowPreviewDetails", 0)
            UE_CALL_FUNCTION()
        }
        void ShowCurrentIndex()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:ShowCurrentIndex", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Vendor_NavBarHorizontal_K2Node_ComponentBoundEvent_0_HoveredCategory__DelegateSignature(int32 ButtonIndex, UIconButtonWidget* CategoryButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:BndEvt__UI_BP_Vendor_NavBarHorizontal_K2Node_ComponentBoundEvent_0_HoveredCategory__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CategoryButton, UIconButtonWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Vendor_NavBarHorizontal_K2Node_ComponentBoundEvent_0_ChangedCategory__DelegateSignature(int32 NewCategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:BndEvt__UI_BP_Vendor_NavBarHorizontal_K2Node_ComponentBoundEvent_0_ChangedCategory__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCategoryIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CollapseItemDetails()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:CollapseItemDetails", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent_ItemFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent_ItemFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void InitVendor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:InitVendor", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent_SmokeFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent_SmokeFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnVendorBroomPreviewClassLoaded(FName BroomID, TSubclassOf<AActor> ActorClass)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnVendorBroomPreviewClassLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(BroomID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, TSubclassOf<AActor>, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Vendor_itemDetails_K2Node_ComponentBoundEvent_1_OnHoldButtonReleasedEvent__DelegateSignature(bool HoldWasComplete)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:BndEvt__UI_BP_Vendor_itemDetails_K2Node_ComponentBoundEvent_1_OnHoldButtonReleasedEvent__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(HoldWasComplete, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Vendor_previewDetails_K2Node_ComponentBoundEvent_0_OnHoldButtonReleasedEvent__DelegateSignature(bool HoldWasComplete)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:BndEvt__UI_BP_Vendor_previewDetails_K2Node_ComponentBoundEvent_0_OnHoldButtonReleasedEvent__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(HoldWasComplete, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Vendor_previewButton_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:BndEvt__UI_BP_Vendor_previewButton_K2Node_ComponentBoundEvent_3_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void GearTutorialRefreshAllInventories(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:GearTutorialRefreshAllInventories", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Vendor_previewButton_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:BndEvt__UI_BP_Vendor_previewButton_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent_SmokeFadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:SequenceEvent_SmokeFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Vendor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:ExecuteUbergraph_UI_BP_Vendor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchaseFailedNoSpace__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnItemPurchaseFailedNoSpace__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchaseFailedNoMoney__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnItemPurchaseFailedNoMoney__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemSold__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnItemSold__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:OnItemPurchased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void LeavePreview__DelegateSignature(FString& PreviewedGearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:LeavePreview__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(PreviewedGearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartPreview__DelegateSignature(FString& PreviewedGearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:StartPreview__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(PreviewedGearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbortInteraction__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Vendor/UI_BP_Vendor.UI_BP_Vendor_C:AbortInteraction__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
