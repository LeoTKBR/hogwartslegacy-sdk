#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UPhoenixRichTextBlock;
    class USizeBox;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MissionBannerCheckbox_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ShowStepComplete{}; // 0x330
        UPhoenixRichTextBlock* CheckboxText{}; // 0x338
        UHorizontalBox* CollapsableContents{}; // 0x340
        USizeBox* CollapsingSizeBox{}; // 0x348
        UImage* waypointIcon{}; // 0x350

        // Functions.
        void UpdateIconColor(FLinearColor NewColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Labels/UI_BP_MissionBannerCheckbox.UI_BP_MissionBannerCheckbox_C:UpdateIconColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void ShowPaper(bool ShowPaper)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Labels/UI_BP_MissionBannerCheckbox.UI_BP_MissionBannerCheckbox_C:ShowPaper", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowPaper, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCheckmarkData(FText StepText, bool IsCompleted, FString& ObjectiveIcon, FLinearColor IconTint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Labels/UI_BP_MissionBannerCheckbox.UI_BP_MissionBannerCheckbox_C:SetCheckmarkData", 64)
            UE_COPY_PROPERTY_CUSTOM(StepText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsCompleted, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ObjectiveIcon, FString, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconTint.R, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconTint.G, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconTint.b, 0x30, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, IconTint.A, 0x30, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetDynamicSizeBoxHeight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Labels/UI_BP_MissionBannerCheckbox.UI_BP_MissionBannerCheckbox_C:SetDynamicSizeBoxHeight", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ShowStepComplete_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Labels/UI_BP_MissionBannerCheckbox.UI_BP_MissionBannerCheckbox_C:WidgetAnimationEvt_ShowStepComplete_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MissionBannerCheckbox(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Labels/UI_BP_MissionBannerCheckbox.UI_BP_MissionBannerCheckbox_C:ExecuteUbergraph_UI_BP_MissionBannerCheckbox", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
