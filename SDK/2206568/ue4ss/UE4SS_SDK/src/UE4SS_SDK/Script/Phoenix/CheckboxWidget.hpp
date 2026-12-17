#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCheckBox;
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UCheckboxWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        bool PreTranslateText{}; // 0x268
        bool IsChecked{}; // 0x269
        uint8 padding_1[0x6]{}; // 0x26A
        FText CheckboxLabelText{}; // 0x270
        FSlateColor CompletedColor{}; // 0x288
        FSlateColor CurrentColor{}; // 0x2B0
        FSlateColor FutureColor{}; // 0x2D8
        UCheckBox* TheCheckbox{}; // 0x300
        UPhoenixTextBlock* CheckboxTextBlock{}; // 0x308
        FMulticastScriptDelegate OnCheckboxStateChange{}; // 0x310

        // Functions.
        void StateChanged(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CheckboxWidget:StateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProperties(FText Label, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CheckboxWidget:SetProperties", 28)
            UE_COPY_PROPERTY_CUSTOM(Label, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetCheckboxOnOff(FText Label, bool checked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CheckboxWidget:SetCheckboxOnOff", 25)
            UE_COPY_PROPERTY_CUSTOM(Label, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(checked, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CheckboxWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
