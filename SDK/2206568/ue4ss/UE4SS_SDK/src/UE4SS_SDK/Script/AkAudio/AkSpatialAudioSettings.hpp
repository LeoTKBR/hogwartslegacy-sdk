#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkSpatialAudioSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAkSpatialAudioSettings& operator=(const FAkSpatialAudioSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint32 MaxSoundPropagationDepth{}; // 0x0
        float MovementThreshold{}; // 0x4
        uint32 NumberOfPrimaryRays{}; // 0x8
        uint32 ReflectionOrder{}; // 0xC
        float MaximumPathLength{}; // 0x10
        float CPULimitPercentage{}; // 0x14
        bool EnableDiffractionOnReflections{}; // 0x18
        bool EnableGeometricDiffractionAndTransmission{}; // 0x19
        bool CalcEmitterVirtualPosition{}; // 0x1A
        bool UseObstruction{}; // 0x1B
        bool UseOcclusion{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
