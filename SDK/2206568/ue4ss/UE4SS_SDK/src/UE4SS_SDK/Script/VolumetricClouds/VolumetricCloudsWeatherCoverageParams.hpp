#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsWeatherCoverageParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FVolumetricCloudsWeatherCoverageParams& operator=(const FVolumetricCloudsWeatherCoverageParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Chance{}; // 0x0
        float Focus{}; // 0x4
        float Intensity{}; // 0x8
        FIntVector PerlinScale{}; // 0xC
        float PerlinIntensity{}; // 0x18
        FIntVector WorleyScale{}; // 0x1C
        float WorleyIntensity{}; // 0x28
        FVector Offset{}; // 0x2C

        // Functions.
    };


}
