#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmosphereScatteringParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FSkyAtmosphereScatteringParametersOverride& operator=(const FSkyAtmosphereScatteringParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_MultiScatteringFactor : 1{}; // 0x0 (0x1)
        uint8 bOverride_RayleighScatteringScale : 1{}; // 0x0 (0x2)
        uint8 bOverride_RayleighScattering : 1{}; // 0x0 (0x4)
        uint8 bOverride_RayleighExponentialDistribution : 1{}; // 0x0 (0x8)
        uint8 bOverride_MieScatteringScale : 1{}; // 0x0 (0x10)
        uint8 bOverride_MieScattering : 1{}; // 0x0 (0x20)
        uint8 bOverride_MieAbsorptionScale : 1{}; // 0x0 (0x40)
        uint8 bOverride_MieAbsorption : 1{}; // 0x0 (0x80)
        uint8 bOverride_MieAnisotropy : 1{}; // 0x1 (0x1)
        uint8 bOverride_MieExponentialDistribution : 1{}; // 0x1 (0x2)
        uint8 padding_1 : 1{}; // 0x1 (0x4)
        uint8 padding_2 : 1{}; // 0x1 (0x8)
        uint8 padding_3 : 1{}; // 0x1 (0x10)
        uint8 padding_4 : 1{}; // 0x1 (0x20)
        uint8 padding_5 : 1{}; // 0x1 (0x40)
        uint8 padding_6 : 1{}; // 0x1 (0x80)
        uint8 padding_7[0x2]{}; // 0x2
        float MultiScatteringFactor{}; // 0x4
        float RayleighScatteringScale{}; // 0x8
        FLinearColor RayleighScattering{}; // 0xC
        float RayleighExponentialDistribution{}; // 0x1C
        float MieScatteringScale{}; // 0x20
        FLinearColor MieScattering{}; // 0x24
        float MieAbsorptionScale{}; // 0x34
        FLinearColor MieAbsorption{}; // 0x38
        float MieAnisotropy{}; // 0x48
        float MieExponentialDistribution{}; // 0x4C

        // Functions.
    };


}
