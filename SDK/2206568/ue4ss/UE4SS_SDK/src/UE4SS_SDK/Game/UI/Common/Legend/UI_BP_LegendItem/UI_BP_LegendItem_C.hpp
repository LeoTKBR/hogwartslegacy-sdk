#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInputDeviceUsed.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItem.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixRichTextBlock;

    // Super Size: 0x398
    // Size: 0x460 (unaligned: 0x460, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LegendItem_C : public WSDK::ULegendItem
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x398
        UImage* ButtonBG{}; // 0x3A0
        UPhoenixRichTextBlock* ButtonText{}; // 0x3A8
        UImage* ProgressBG{}; // 0x3B0
        UImage* ProgressFill{}; // 0x3B8
        UPhoenixRichTextBlock* TextString{}; // 0x3C0
        FRuntimeFloatCurve ProgressCurve{}; // 0x3C8
        int32 ButtonFontSize{}; // 0x450
        float baseButtonPadding{}; // 0x454
        float ImageSizeMin{}; // 0x458
        float ImageSizeMax{}; // 0x45C

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetDynamicPadding()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:SetDynamicPadding", 0)
            UE_CALL_FUNCTION()
        }
        void SwapFillMaterials(EInputDeviceUsed Selection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:SwapFillMaterials", 1)
            UE_COPY_PROPERTY_CUSTOM(Selection, EInputDeviceUsed, 0x0)
            UE_CALL_FUNCTION()
        }
        void LegendItemDataChanged(FString& ButtonString, FString& TextString, bool TextStringIsLocalized)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:LegendItemDataChanged", 33)
            UE_COPY_PROPERTY_CUSTOM(ButtonString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextString, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TextStringIsLocalized, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void ProgressUsedChanged(bool ProgressUsed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:ProgressUsedChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(ProgressUsed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProgressChanged(float progress)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:ProgressChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisabledStateChanged(bool Disabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:DisabledStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(Disabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextColor(FSlateColor InColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:SetTextColor", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, InColor.SpecifiedColor, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateColorStylingMode::Type>, InColor.ColorUseRule, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void UpdateFillMeterStyle(EInputDeviceUsed UsedInputDevice)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:UpdateFillMeterStyle", 1)
            UE_COPY_PROPERTY_CUSTOM(UsedInputDevice, EInputDeviceUsed, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_LegendItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Legend/UI_BP_LegendItem.UI_BP_LegendItem_C:ExecuteUbergraph_UI_BP_LegendItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
