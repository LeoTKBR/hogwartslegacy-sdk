#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGerstnerWave
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FGerstnerWave& operator=(const FGerstnerWave& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Amplitude{}; // 0x0
        float Wavelength{}; // 0x4
        FVector2D Direction{}; // 0x8
        float Phase{}; // 0x10
        float GravityMultiplier{}; // 0x14

        // Functions.
    };


}
