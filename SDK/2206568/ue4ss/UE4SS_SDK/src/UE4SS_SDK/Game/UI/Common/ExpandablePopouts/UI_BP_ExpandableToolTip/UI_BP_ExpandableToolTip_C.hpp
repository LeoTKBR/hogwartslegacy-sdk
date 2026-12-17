#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UExpandableArea;
    class UHorizontalBox;
    class UImage;
    class ULegendItem;
    class UOverlay;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UProgressBar;
    class USizeBox;
    class USpacer;
    class UTween;
    class UUI_BP_LegendBox_C;
    class UUI_BP_Legend_Horizontal_Tooltip_C;
    class UUserWidget;
    class UVerticalBox;

    // Super Size: 0x268
    // Size: 0x358 (unaligned: 0x353, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ExpandableToolTip_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UImage* AlbinoIcon{}; // 0x270
        UPhoenixRichTextBlock* descriptionText{}; // 0x278
        UHorizontalBox* ErrorText{}; // 0x280
        UPhoenixTextBlock* ErrorTextMain{}; // 0x288
        UExpandableArea* expandableContent{}; // 0x290
        UOverlay* footer{}; // 0x298
        UImage* footerDivider{}; // 0x2A0
        UImage* GenderIcon{}; // 0x2A8
        USpacer* headerSpacer{}; // 0x2B0
        UImage* Image_4{}; // 0x2B8
        UProgressBar* inProgressMeter{}; // 0x2C0
        UPhoenixTextBlock* ItemName{}; // 0x2C8
        UUI_BP_LegendBox_C* LegendBox{}; // 0x2D0
        USizeBox* meterSizeBox{}; // 0x2D8
        UUI_BP_Legend_Horizontal_Tooltip_C* NewTooltipLegend{}; // 0x2E0
        UVerticalBox* nonExpandableContent{}; // 0x2E8
        UImage* rarityBack{}; // 0x2F0
        UCanvasPanel* rarityPanel{}; // 0x2F8
        UPhoenixTextBlock* rarityTitle{}; // 0x300
        UHorizontalBox* titleBox{}; // 0x308
        UVerticalBox* TooltipBody{}; // 0x310
        UVerticalBox* TooltipContentContainer{}; // 0x318
        USpacer* toolTipSpacer{}; // 0x320
        float titleWidth{}; // 0x328
        bool IsExpanded{}; // 0x32C
        uint8 padding_1[0x3]{}; // 0x32D
        UTween* expandTween{}; // 0x330
        bool IsExpandable{}; // 0x338
        uint8 padding_2[0x7]{}; // 0x339
        TArray<FLegendItemData> CurrentLegendData{}; // 0x340
        bool LegendErrorUsed{}; // 0x350
        bool LegendTextUsed{}; // 0x351
        bool NewLegendUsed{}; // 0x352

        // Functions.
        void CollapseContent(bool ShouldAnimate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:CollapseContent", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldAnimate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExpandContent(bool ShouldAnimate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:ExpandContent", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldAnimate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshBodyDividerAndFooterVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:RefreshBodyDividerAndFooterVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void GetTooltipLegendItem(int32 LegendItemIndex, ULegendItem*& LegendItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:GetTooltipLegendItem", 16)
            UE_COPY_PROPERTY_CUSTOM(LegendItemIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x8)
        }
        void SetTooltipLegendData(TArray<FLegendItemData>& LegendData)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:SetTooltipLegendData", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendData, TArray<FLegendItemData>, 0x0)
        }
        void SetRarityState(FName RarityTier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:SetRarityState", 8)
            UE_COPY_PROPERTY_CUSTOM(RarityTier, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleRTInfoCallout(bool ShowCallout)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:ToggleRTInfoCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowCallout, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddNonExpandableContent(UUserWidget* NewContent, bool ClearExistingContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:AddNonExpandableContent", 9)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ClearExistingContent, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetIsExpandable(bool IsExpandable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:SetIsExpandable", 1)
            UE_COPY_PROPERTY_CUSTOM(IsExpandable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnimateToolTipWidth(bool isExpanding)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:AnimateToolTipWidth", 1)
            UE_COPY_PROPERTY_CUSTOM(isExpanding, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleInProgressMeter(bool IsShowing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:ToggleInProgressMeter", 1)
            UE_COPY_PROPERTY_CUSTOM(IsShowing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateExpandableLegend(FText NewLegend)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:PopulateExpandableLegend", 24)
            UE_COPY_PROPERTY_CUSTOM(NewLegend, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleExpandableContent(bool ShouldAnimate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:ToggleExpandableContent", 1)
            UE_COPY_PROPERTY_CUSTOM(ShouldAnimate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTooltipData(FString& NewTitle, bool TitleTranslatable, FString& NewDescription, bool DescriptionTranslatable, FString& NewQuality, FText NewLegend, UUserWidget* ContentWidget, FName RarityTier, bool UsesGenderIcon, bool IsMale, bool UsesLegendError, FText LegendErrorMessage, bool UseAlbinoIcon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:SetTooltipData", 137)
            UE_COPY_PROPERTY_CUSTOM(NewTitle, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TitleTranslatable, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NewDescription, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DescriptionTranslatable, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(NewQuality, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(NewLegend, FText, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ContentWidget, UUserWidget*, 0x58)
            UE_COPY_PROPERTY_CUSTOM(RarityTier, FName, 0x60)
            UE_COPY_PROPERTY_CUSTOM(UsesGenderIcon, bool, 0x68)
            UE_COPY_PROPERTY_CUSTOM(IsMale, bool, 0x69)
            UE_COPY_PROPERTY_CUSTOM(UsesLegendError, bool, 0x6A)
            UE_COPY_PROPERTY_CUSTOM(LegendErrorMessage, FText, 0x70)
            UE_COPY_PROPERTY_CUSTOM(UseAlbinoIcon, bool, 0x88)
            UE_CALL_FUNCTION()
        }
        void BndEvt__expandableContent_K2Node_ComponentBoundEvent_0_OnExpandableAreaExpansionChanged__DelegateSignature(UExpandableArea* Area, bool bIsExpanded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:BndEvt__expandableContent_K2Node_ComponentBoundEvent_0_OnExpandableAreaExpansionChanged__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(Area, UExpandableArea*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsExpanded, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ExpandableToolTip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/ExpandablePopouts/UI_BP_ExpandableToolTip.UI_BP_ExpandableToolTip_C:ExecuteUbergraph_UI_BP_ExpandableToolTip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
