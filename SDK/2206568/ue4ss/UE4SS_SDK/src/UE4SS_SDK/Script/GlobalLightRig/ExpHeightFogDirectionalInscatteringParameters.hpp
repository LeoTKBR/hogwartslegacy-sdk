#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogDirectionalInscatteringParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FExpHeightFogDirectionalInscatteringParameters& operator=(const FExpHeightFogDirectionalInscatteringParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DirectionalInscatteringExponent{}; // 0x0
        float DirectionalInscatteringStartDistance{}; // 0x4
        FLinearColor DirectionalInscatteringColor{}; // 0x8
        float DirectionalInscatteringIntensity{}; // 0x18
        float DirectionalInscatteringSaturation{}; // 0x1C
        float DirectionalInscatteringColorDirLightLuminanceModulate{}; // 0x20

        // Functions.
    };


}
