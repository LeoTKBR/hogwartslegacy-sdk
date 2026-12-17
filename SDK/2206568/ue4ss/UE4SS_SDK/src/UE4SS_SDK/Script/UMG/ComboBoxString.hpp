#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/ComboBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/ESelectInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/TableRowStyle.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0xE00 (unaligned: 0xE00, alignment: 0x8)
    class RC_UE4SS_SDK_API UComboBoxString : public WSDK::UWidget
    {
    public:
        // Properties.
        TArray<FString> DefaultOptions{}; // 0x108
        FString SelectedOption{}; // 0x118
        FComboBoxStyle WidgetStyle{}; // 0x128
        FTableRowStyle ItemStyle{}; // 0x518
        FMargin ContentPadding{}; // 0xCE0
        float MaxListHeight{}; // 0xCF0
        bool HasDownArrow{}; // 0xCF4
        bool EnableGamepadNavigationMode{}; // 0xCF5
        uint8 padding_1[0x2]{}; // 0xCF6
        FSlateFontInfo font{}; // 0xCF8
        FSlateColor ForegroundColor{}; // 0xD50
        bool bIsFocusable{}; // 0xD78
        uint8 padding_2[0x3]{}; // 0xD79
        FScriptDelegate OnGenerateWidgetEvent{}; // 0xD7C
        uint8 padding_3[0x4]{}; // 0xD8C
        FMulticastScriptDelegate OnSelectionChanged{}; // 0xD90
        FMulticastScriptDelegate OnOpening{}; // 0xDA0
        uint8 padding_4[0x50]{}; // 0xDB0

        // Functions.
        void SetSelectedOption(FString& Option)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:SetSelectedOption", 16)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSelectedIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:SetSelectedIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RemoveOption(FString& Option)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:RemoveOption", 17)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void RefreshOptions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:RefreshOptions", 0)
            UE_CALL_FUNCTION()
        }
        void OnSelectionChangedEvent__DelegateSignature(FString& SelectedItem, TEnumAsByte<ESelectInfo::Type> SelectionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:OnSelectionChangedEvent__DelegateSignature", 17)
            UE_COPY_PROPERTY_CUSTOM(SelectedItem, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SelectionType, TEnumAsByte<ESelectInfo::Type>, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnOpeningEvent__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:OnOpeningEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        bool IsOpen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:IsOpen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetSelectedOption()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:GetSelectedOption", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        int32 GetSelectedIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:GetSelectedIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetOptionCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:GetOptionCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FString GetOptionAtIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:GetOptionAtIndex", 24)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        int32 FindOptionIndex(FString& Option)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:FindOptionIndex", 20)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        void ClearSelection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:ClearSelection", 0)
            UE_CALL_FUNCTION()
        }
        void ClearOptions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:ClearOptions", 0)
            UE_CALL_FUNCTION()
        }
        void AddOption(FString& Option)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.ComboBoxString:AddOption", 16)
            UE_COPY_PROPERTY_CUSTOM(Option, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
