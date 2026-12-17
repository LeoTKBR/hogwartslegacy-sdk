#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Flow/GerstnerWave.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLakeParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FLakeParameters& operator=(const FLakeParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMaterialInterface*> WaterMaterials{}; // 0x0
        float WindWeight{}; // 0x10
        bool bUseFixedWindVelocity{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FVector2D FixedWindVelocity{}; // 0x18
        float WindCoastFalloffDistance{}; // 0x20
        float Choppiness{}; // 0x24
        float WaveGravity{}; // 0x28
        float ShallowWaterAttenuation{}; // 0x2C
        TArray<FGerstnerWave> GerstnerWaves{}; // 0x30

        // Functions.
    };


}
