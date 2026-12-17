#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWorldFXPerWorldSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWorldFXPerWorldSettings& operator=(const FWorldFXPerWorldSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DefaultAudioDistanceMeters{}; // 0x0
        float DefaultParticleDistanceMeters{}; // 0x4
        float DefaultGenericDistanceMeters{}; // 0x8
        float MaxAudioDistanceMeters{}; // 0xC
        float MaxParticleDistanceMeters{}; // 0x10
        float MaxGenericDistanceMeters{}; // 0x14
        float OctreeExpandWorldBoundsFactor{}; // 0x18
        bool bDisableAllCulling{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D

        // Functions.
    };


}
