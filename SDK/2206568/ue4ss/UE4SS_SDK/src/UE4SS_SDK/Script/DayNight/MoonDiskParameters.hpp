#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMoonDiskParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMoonDiskParameters& operator=(const FMoonDiskParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DayEmissiveTarget{}; // 0x0
        float DayEmissiveMax{}; // 0x4
        float NightEmissiveTarget{}; // 0x8
        float NightEmissiveMax{}; // 0xC
        float Earthshine{}; // 0x10
        float EarthShineMax{}; // 0x14
        float EarthShineWinterFactor{}; // 0x18
        float SunMoonFullWashoutAngle{}; // 0x1C
        float SunMoonNoWashoutAngle{}; // 0x20
        float AlbedoFloor{}; // 0x24
        float DetailScale{}; // 0x28
        float SpaceLightingPower{}; // 0x2C
        float size{}; // 0x30
        float Distance{}; // 0x34

        // Functions.
    };


}
