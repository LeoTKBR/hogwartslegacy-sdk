#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/ButtonStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/EButtonClickMethod.hpp>
#include <UE4SS_SDK/Script/SlateCore/EButtonPressMethod.hpp>
#include <UE4SS_SDK/Script/SlateCore/EButtonTouchMethod.hpp>
#include <UE4SS_SDK/Script/UMG/ContentWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USlateWidgetStyleAsset;

    // Super Size: 0x120
    // Size: 0x428 (unaligned: 0x428, alignment: 0x8)
    class RC_UE4SS_SDK_API UButton : public WSDK::UContentWidget
    {
    public:
        // Properties.
        USlateWidgetStyleAsset* Style{}; // 0x120
        FButtonStyle WidgetStyle{}; // 0x128
        FLinearColor ColorAndOpacity{}; // 0x3A0
        FLinearColor BackgroundColor{}; // 0x3B0
        TEnumAsByte<EButtonClickMethod::Type> ClickMethod{}; // 0x3C0
        TEnumAsByte<EButtonTouchMethod::Type> TouchMethod{}; // 0x3C1
        TEnumAsByte<EButtonPressMethod::Type> PressMethod{}; // 0x3C2
        bool IsFocusable{}; // 0x3C3
        uint8 padding_1[0x4]{}; // 0x3C4
        FMulticastScriptDelegate OnClicked{}; // 0x3C8
        FMulticastScriptDelegate OnPressed{}; // 0x3D8
        FMulticastScriptDelegate OnReleased{}; // 0x3E8
        FMulticastScriptDelegate OnHovered{}; // 0x3F8
        FMulticastScriptDelegate OnUnhovered{}; // 0x408
        uint8 padding_2[0x10]{}; // 0x418

        // Functions.
        void SetTouchMethod(TEnumAsByte<EButtonTouchMethod::Type> InTouchMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Button:SetTouchMethod", 1)
            UE_COPY_PROPERTY_CUSTOM(InTouchMethod, TEnumAsByte<EButtonTouchMethod::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStyle(FButtonStyle& InStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Button:SetStyle", 632)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InStyle, FButtonStyle, 0x0)
        }
        void SetPressMethod(TEnumAsByte<EButtonPressMethod::Type> InPressMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Button:SetPressMethod", 1)
            UE_COPY_PROPERTY_CUSTOM(InPressMethod, TEnumAsByte<EButtonPressMethod::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetColorAndOpacity(FLinearColor InColorAndOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Button:SetColorAndOpacity", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColorAndOpacity.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColorAndOpacity.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColorAndOpacity.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColorAndOpacity.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetClickMethod(TEnumAsByte<EButtonClickMethod::Type> InClickMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Button:SetClickMethod", 1)
            UE_COPY_PROPERTY_CUSTOM(InClickMethod, TEnumAsByte<EButtonClickMethod::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBackgroundColor(FLinearColor InBackgroundColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Button:SetBackgroundColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBackgroundColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBackgroundColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBackgroundColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBackgroundColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        bool IsPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Button:IsPressed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
