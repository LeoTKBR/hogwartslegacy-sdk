#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInputDeviceUsed.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULegendItem;

    // Super Size: 0x328
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API ULegendItem : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FMulticastScriptDelegate HoldReleasedEvent{}; // 0x328
        FMulticastScriptDelegate StartHoldEvent{}; // 0x338
        FLegendItemData mLegendItemData{}; // 0x348
        uint8 padding_1[0x8]{}; // 0x378
        bool mIsHolding{}; // 0x380
        uint8 padding_2[0x3]{}; // 0x381
        float mProgress{}; // 0x384
        bool mDisabledState{}; // 0x388
        uint8 padding_3[0x3]{}; // 0x389
        float mHoldTimeRemaining{}; // 0x38C
        uint8 padding_4[0x8]{}; // 0x390

        // Functions.
        void UpdateFillMeterStyle(EInputDeviceUsed UsedInputDevice)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:UpdateFillMeterStyle", 1)
            UE_COPY_PROPERTY_CUSTOM(UsedInputDevice, EInputDeviceUsed, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopHolding()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:StopHolding", 0)
            UE_CALL_FUNCTION()
        }
        void StartHolding()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:StartHolding", 0)
            UE_CALL_FUNCTION()
        }
        void SetTextColor(FSlateColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:SetTextColor", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, InColor.SpecifiedColor, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateColorStylingMode::Type>, InColor.ColorUseRule, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetProgressUsed(bool ProgressUsed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:SetProgressUsed", 1)
            UE_COPY_PROPERTY_CUSTOM(ProgressUsed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProgress(float progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:SetProgress", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLegendItemData(FLegendItemData& LegendItemData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:SetLegendItemData", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LegendItemData, FLegendItemData, 0x0)
        }
        void SetHoldDuration(float NewHoldDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:SetHoldDuration", 4)
            UE_COPY_PROPERTY_CUSTOM(NewHoldDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDisabledState(bool Disabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:SetDisabledState", 1)
            UE_COPY_PROPERTY_CUSTOM(Disabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProgressUsedChanged(bool ProgressUsed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:ProgressUsedChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(ProgressUsed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProgressChanged(float progress)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:ProgressChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(progress, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void LegendItemHoldReleaseEvent__DelegateSignature(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:LegendItemHoldReleaseEvent__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void LegendItemDataChanged(FString& ButtonString, FString& TextString, bool TextStringIsLocalized)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:LegendItemDataChanged", 33)
            UE_COPY_PROPERTY_CUSTOM(ButtonString, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextString, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TextStringIsLocalized, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void LegendItemButtonHoldStartEvent__DelegateSignature(ULegendItem* LegendItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:LegendItemButtonHoldStartEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_CALL_FUNCTION()
        }
        FLegendItemData GetLegendItemData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:GetLegendItemData", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLegendItemData, 0x0)
        }
        void DisabledStateChanged(bool Disabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LegendItem:DisabledStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(Disabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
