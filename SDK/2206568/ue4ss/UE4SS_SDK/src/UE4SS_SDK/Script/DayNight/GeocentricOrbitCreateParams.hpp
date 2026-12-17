#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/DayNight/GeocentricOrbitCreateBaseParams.hpp>
#include <UE4SS_SDK/Script/DayNight/TopographicObserver.hpp>

namespace WSDK
{
    // Super Size: 0x1C
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGeocentricOrbitCreateParams : public WSDK::FGeocentricOrbitCreateBaseParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FGeocentricOrbitCreateParams& operator=(const FGeocentricOrbitCreateParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTopographicObserver TopographicPosition{}; // 0x1C
        FDateTime StartDateTime{}; // 0x30
        int32 Samples{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
