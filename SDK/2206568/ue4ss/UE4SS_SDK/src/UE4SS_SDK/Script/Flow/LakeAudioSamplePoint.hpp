#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLakeAudioSamplePoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FLakeAudioSamplePoint& operator=(const FLakeAudioSamplePoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x0
        float GeometricDepth{}; // 0xC
        float WaterDepth{}; // 0x10
        float DistanceToCoast{}; // 0x14
        FVector2D CoastDirection{}; // 0x18
        float MaxWaveHeight{}; // 0x20

        // Functions.
    };


}
