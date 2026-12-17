#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightBasicParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FDirectionalLightBasicParameters& operator=(const FDirectionalLightBasicParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Intensity{}; // 0x0
        FColor LightColor{}; // 0x4
        float Temperature{}; // 0x8
        bool bUseTemperature{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        float SpecularScale{}; // 0x10
        float IndirectLightingIntensity{}; // 0x14
        float VolumetricScatteringIntensity{}; // 0x18
        float AtmosphereSunLightPriority{}; // 0x1C
        bool bPseudoLight{}; // 0x20
        bool bExponentialIntensityBlend{}; // 0x21
        uint8 padding_2[0x2]{}; // 0x22

        // Functions.
    };


}
