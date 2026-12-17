#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UMenuCursorWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        bool IsScaledDown{}; // 0x268
        bool DefaultExpandState{}; // 0x269
        bool FadeInStarted{}; // 0x26A
        bool FadeOutStarted{}; // 0x26B
        bool DoneFading{}; // 0x26C
        uint8 padding_1[0x3]{}; // 0x26D
        float FadeSpeed{}; // 0x270
        float DefaultFadeSpeed{}; // 0x274

        // Functions.
        void SetTooltipExpandState(bool IsExpanded, bool ShouldAnimate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MenuCursorWidget:SetTooltipExpandState", 2)
            UE_COPY_PROPERTY_CUSTOM(IsExpanded, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ShouldAnimate, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ScaleCursor(bool IsHover)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MenuCursorWidget:ScaleCursor", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHover, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetTooltipState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MenuCursorWidget:ResetTooltipState", 0)
            UE_CALL_FUNCTION()
        }
        void OnScaleCursor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MenuCursorWidget:OnScaleCursor", 0)
            UE_CALL_FUNCTION()
        }
        void Cursor_FadeOutDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MenuCursorWidget:Cursor_FadeOutDone", 0)
            UE_CALL_FUNCTION()
        }
        void Cursor_FadeOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MenuCursorWidget:Cursor_FadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void Cursor_FadeInDone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MenuCursorWidget:Cursor_FadeInDone", 0)
            UE_CALL_FUNCTION()
        }
        void Cursor_FadeIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MenuCursorWidget:Cursor_FadeIn", 0)
            UE_CALL_FUNCTION()
        }
    };


}
