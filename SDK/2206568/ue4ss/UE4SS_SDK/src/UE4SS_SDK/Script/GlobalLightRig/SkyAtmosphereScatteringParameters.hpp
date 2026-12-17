#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmosphereScatteringParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FSkyAtmosphereScatteringParameters& operator=(const FSkyAtmosphereScatteringParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MultiScatteringFactor{}; // 0x0
        float RayleighScatteringScale{}; // 0x4
        FLinearColor RayleighScattering{}; // 0x8
        float RayleighExponentialDistribution{}; // 0x18
        float MieScatteringScale{}; // 0x1C
        FLinearColor MieScattering{}; // 0x20
        float MieAbsorptionScale{}; // 0x30
        FLinearColor MieAbsorption{}; // 0x34
        float MieAnisotropy{}; // 0x44
        float MieExponentialDistribution{}; // 0x48

        // Functions.
    };


}
