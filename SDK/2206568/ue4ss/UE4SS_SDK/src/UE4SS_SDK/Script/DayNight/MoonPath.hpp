#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x528 (unaligned: 0x528, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMoonPath
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x528;
        }

        FMoonPath& operator=(const FMoonPath& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDateTime Date{}; // 0x0
        FRuntimeFloatCurve MoonAltitudeVsMoonAzimuth{}; // 0x8
        FRuntimeCurveVector MoonUpVsMoonAzimuth{}; // 0x90
        FRuntimeCurveVector MoonRightVsMoonAzimuth{}; // 0x218
        FRuntimeCurveVector MoonAzisVsMoonAltitude{}; // 0x3A0

        // Functions.
    };


}
