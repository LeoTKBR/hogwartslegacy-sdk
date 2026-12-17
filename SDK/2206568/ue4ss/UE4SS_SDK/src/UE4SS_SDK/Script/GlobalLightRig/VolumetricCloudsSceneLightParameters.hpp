#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsSceneLightParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FVolumetricCloudsSceneLightParameters& operator=(const FVolumetricCloudsSceneLightParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Direction{}; // 0x0
        FLinearColor Color{}; // 0xC
        float Intensity{}; // 0x1C
        float Saturation{}; // 0x20

        // Functions.
    };


}
