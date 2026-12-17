#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>

namespace WSDK
{
    class USlider;

    // Super Size: 0x328
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API USettingsSliderButtonBase : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.

        // Functions.
        void SetMouseUsesStep_Internal(USlider* Slider, bool MouseUsesStep)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SettingsSliderButtonBase:SetMouseUsesStep_Internal", 9)
            UE_COPY_PROPERTY_CUSTOM(Slider, USlider*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MouseUsesStep, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
