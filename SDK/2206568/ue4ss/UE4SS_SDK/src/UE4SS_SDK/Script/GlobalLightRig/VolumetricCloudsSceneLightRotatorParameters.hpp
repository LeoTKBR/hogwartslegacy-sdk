#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsSceneLightRotatorParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FVolumetricCloudsSceneLightRotatorParameters& operator=(const FVolumetricCloudsSceneLightRotatorParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRotator Direction{}; // 0x0
        FLinearColor Color{}; // 0xC
        float Intensity{}; // 0x1C
        float Saturation{}; // 0x20

        // Functions.
    };


}
