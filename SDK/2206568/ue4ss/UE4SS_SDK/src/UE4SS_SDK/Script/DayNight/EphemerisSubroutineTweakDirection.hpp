#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisSubroutine.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEphemerisSubroutineTweakDirection : public WSDK::UEphemerisSubroutine
    {
    public:
        // Properties.
        float TweakAltitude{}; // 0x28
        float TweakAzimuth{}; // 0x2C
        UCurveFloat* NormalizedTimeBlend{}; // 0x30

        // Functions.
    };


}
