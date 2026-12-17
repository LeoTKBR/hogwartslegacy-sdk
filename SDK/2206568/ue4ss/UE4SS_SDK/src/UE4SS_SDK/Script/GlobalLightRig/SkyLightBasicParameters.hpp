#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyLightBasicParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSkyLightBasicParameters& operator=(const FSkyLightBasicParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Intensity{}; // 0x0
        FColor LightColor{}; // 0x4
        float IndirectLightingIntensity{}; // 0x8
        float VolumetricScatteringIntensity{}; // 0xC

        // Functions.
    };


}
