#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanelSlot;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UParallaxWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        float SlideRate{}; // 0x268
        uint8 padding_1[0x1C]{}; // 0x26C

        // Functions.
        void SyncParallaxToCursor(UCanvasPanelSlot* ParallaxingObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParallaxWidget:SyncParallaxToCursor", 8)
            UE_COPY_PROPERTY_CUSTOM(ParallaxingObject, UCanvasPanelSlot*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInitialCursorPosition(UCanvasPanelSlot* ParallaxingObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParallaxWidget:SetInitialCursorPosition", 8)
            UE_COPY_PROPERTY_CUSTOM(ParallaxingObject, UCanvasPanelSlot*, 0x0)
            UE_CALL_FUNCTION()
        }
        void IgnoreParallax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParallaxWidget:IgnoreParallax", 0)
            UE_CALL_FUNCTION()
        }
        UCanvasPanelSlot* GetSlot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParallaxWidget:GetSlot", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCanvasPanelSlot*, 0x0)
        }
        void ApplyParallaxEffect(UCanvasPanelSlot* ParallaxingObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParallaxWidget:ApplyParallaxEffect", 8)
            UE_COPY_PROPERTY_CUSTOM(ParallaxingObject, UCanvasPanelSlot*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyParallax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ParallaxWidget:ApplyParallax", 0)
            UE_CALL_FUNCTION()
        }
    };


}
