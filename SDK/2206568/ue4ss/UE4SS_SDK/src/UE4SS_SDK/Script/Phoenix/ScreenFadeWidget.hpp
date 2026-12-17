#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UScreenFadeWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        bool FadeInStarted{}; // 0x268
        bool FadeOutStarted{}; // 0x269
        bool DoneFading{}; // 0x26A
        uint8 padding_1[0x1]{}; // 0x26B
        float FadeSpeed{}; // 0x26C
        float DefaultFadeSpeed{}; // 0x270
        uint8 padding_2[0x4]{}; // 0x274
        FMulticastScriptDelegate OnFadeInComplete{}; // 0x278
        FMulticastScriptDelegate OnFadeOutComplete{}; // 0x288
        FMulticastScriptDelegate OnFadeInStarted{}; // 0x298
        FMulticastScriptDelegate OnFadeOutStarted{}; // 0x2A8
        uint8 padding_3[0x38]{}; // 0x2B8

        // Functions.
        void UI_SetManualFade(float Opacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:UI_SetManualFade", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool UI_IsFading()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:UI_IsFading", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float UI_GetCurrentFade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:UI_GetCurrentFade", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void UI_FadeOutDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:UI_FadeOutDone", 0)
            UE_CALL_FUNCTION()
        }
        void UI_FadeOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:UI_FadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void UI_FadeInDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:UI_FadeInDone", 0)
            UE_CALL_FUNCTION()
        }
        void UI_FadeIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:UI_FadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void SetFadeColor(FLinearColor TargetColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:SetFadeColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void OnCurtainLowered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ScreenFadeWidget:OnCurtainLowered", 0)
            UE_CALL_FUNCTION()
        }
    };


}
