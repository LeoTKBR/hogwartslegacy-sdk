#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/AnimatedLightClusterComponentAuto.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x290 (unaligned: 0x288, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UDayNightLightControllerComponent : public WSDK::UAnimatedLightClusterComponentAuto
    {
    public:
        // Properties.
        float UpdateThresholdDegrees{}; // 0x260
        bool bEnabled{}; // 0x264
        bool bDeepScanChildren{}; // 0x265
        uint8 padding_1[0x2]{}; // 0x266
        float LastSunAngleUpdate{}; // 0x268
        uint8 padding_2[0x1C]{}; // 0x26C

        // Functions.
        void IsLightControllerEnabled(bool& bIsControllerEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightLightControllerComponent:IsLightControllerEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsControllerEnabled, bool, 0x0)
        }
        void EnableLightController(bool bEnableController)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightLightControllerComponent:EnableLightController", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnableController, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
