#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMoonDiskState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMoonDiskState& operator=(const FMoonDiskState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector MoonDir{}; // 0x0
        FVector MoonUp{}; // 0xC
        float SizeFactor{}; // 0x18
        float Phase{}; // 0x1C
        FVector Sunlight{}; // 0x20
        FVector LocalSunLight{}; // 0x2C
        float UnitSunIntensity{}; // 0x38
        float MoonAltitudeAngle{}; // 0x3C
        float SunAltitudeAngle{}; // 0x40
        float SunMoonAngle{}; // 0x44
        float SunWashoutStrength{}; // 0x48
        float IllusionScale{}; // 0x4C
        float BloodFactor{}; // 0x50
        bool bValid{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
