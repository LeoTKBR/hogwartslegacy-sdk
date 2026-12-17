#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraAspectRatioWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x268

        // Functions.
        void UI_UpdatePillarbox(float InBarScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraAspectRatioWidget:UI_UpdatePillarbox", 4)
            UE_COPY_PROPERTY_CUSTOM(InBarScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UI_UpdateLetterbox(float InBarScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraAspectRatioWidget:UI_UpdateLetterbox", 4)
            UE_COPY_PROPERTY_CUSTOM(InBarScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UI_HideBars()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CameraStack.CameraAspectRatioWidget:UI_HideBars", 0)
            UE_CALL_FUNCTION()
        }
    };


}
