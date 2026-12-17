#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EEnvironmentalGlobalsDirectionalLightMode.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsExtraVariables.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsLastFrameExposure.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsLightDirection.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsPositionOrientationVelocity.hpp>
#include <UE4SS_SDK/Script/EnvironmentalGlobals/EnvironmentalGlobalsSeasonLerp.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobals
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2A0;
        }

        FEnvironmentalGlobals& operator=(const FEnvironmentalGlobals& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DayNight{}; // 0x0
        float DayNightLerp{}; // 0x4
        float Day{}; // 0x8
        float Night{}; // 0xC
        FEnvironmentalGlobalsLightDirection SunDirection{}; // 0x10
        FEnvironmentalGlobalsLightDirection MoonDirection{}; // 0x60
        FEnvironmentalGlobalsLightDirection LightDirection{}; // 0xB0
        EEnvironmentalGlobalsDirectionalLightMode DirectionalLightMode{}; // 0x100
        bool bDualDirectionalLightMode{}; // 0x101
        uint8 padding_1[0xE]{}; // 0x102
        FEnvironmentalGlobalsPositionOrientationVelocity Camera{}; // 0x110
        FEnvironmentalGlobalsPositionOrientationVelocity Player{}; // 0x190
        float CameraEyeIndoors{}; // 0x210
        float CameraEyeProbeIndoors{}; // 0x214
        float CameraEyeWeatherIndoors{}; // 0x218
        float CameraEyeAudioIndoors{}; // 0x21C
        float CameraEyeStreamingIndoors{}; // 0x220
        float Overcast{}; // 0x224
        FDateTime DateTime{}; // 0x228
        FTimespan NormalizedDateTime{}; // 0x230
        int64 LightsOnMask{}; // 0x238
        FEnvironmentalGlobalsLastFrameExposure LastFrameExposure{}; // 0x240
        FEnvironmentalGlobalsSeasonLerp SeasonLerp{}; // 0x24C
        FEnvironmentalGlobalsSeasonLerp OverrideSeasonLerp{}; // 0x25C
        uint8 padding_2[0x4]{}; // 0x26C
        FEnvironmentalGlobalsExtraVariables Extras{}; // 0x270

        // Functions.
    };


}
