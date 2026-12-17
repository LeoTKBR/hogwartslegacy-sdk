#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPhaseName.hpp>
#include <UE4SS_SDK/Script/DayNight/TopographicDirection.hpp>

namespace WSDK
{
    // Super Size: 0x14
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEphemeralMoonState : public WSDK::FTopographicDirection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FEphemeralMoonState& operator=(const FEphemeralMoonState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Up{}; // 0x14
        FVector Right{}; // 0x20
        FVector LocalSunLight{}; // 0x2C
        float UnitSize{}; // 0x38
        float Phase{}; // 0x3C
        float DiskPhase{}; // 0x40
        EMoonPhaseName PhaseName{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45
        float Blood{}; // 0x48
        float MoonPeriodDaysOverride{}; // 0x4C
        float DiskScale{}; // 0x50
        float AboveHorizon{}; // 0x54
        float Visibility{}; // 0x58
        float SunAngleDegrees{}; // 0x5C

        // Functions.
    };


}
