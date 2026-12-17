#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricNoiseParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FExpHeightFogVolumetricNoiseParametersRelative& operator=(const FExpHeightFogVolumetricNoiseParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAdjustedValueFloat NoiseMinFactor{}; // 0x0
        FAdjustedValueFloat NoiseMaxFactor{}; // 0x20
        FAdjustedValueFloat NoiseTilingSize{}; // 0x40
        FAdjustedValueFloat NoiseSmoothStepMin{}; // 0x60
        FAdjustedValueFloat NoiseSmoothStepMax{}; // 0x80
        FAdjustedValueFloat WindFactor{}; // 0xA0

        // Functions.
    };


}
