#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AccessibilitySettings/EHighContrastMode.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAccessibilitySettings : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void HighContrastModeEnabled(EHighContrastMode HighContrastMode, bool& bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.AccessibilitySettings:HighContrastModeEnabled", 2)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__AccessibilitySettings")
            UE_COPY_PROPERTY_CUSTOM(HighContrastMode, EHighContrastMode, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnabled, bool, 0x1)
        }
        static void GetHighContrastMode(int32& HighContrastMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.AccessibilitySettings:GetHighContrastMode", 4)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__AccessibilitySettings")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HighContrastMode, int32, 0x0)
        }
    };


}
