#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisDayInfo.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEphemerisSubroutineIdealSunPathPreview
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x188;
        }

        FEphemerisSubroutineIdealSunPathPreview& operator=(const FEphemerisSubroutineIdealSunPathPreview& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEphemerisDayInfo DayInfo{}; // 0x0
        FRuntimeFloatCurve AzimuthCurve{}; // 0x78
        FRuntimeFloatCurve AltitudeCurve{}; // 0x100

        // Functions.
    };


}
