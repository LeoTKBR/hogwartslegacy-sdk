#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAtmospherePrecomputeFullParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAtmospherePrecomputeFullParameters& operator=(const FAtmospherePrecomputeFullParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float RayleighHeight{}; // 0x0
        float MieHeight{}; // 0x4
        FVector BetaMieScattering{}; // 0x8
        float MieG{}; // 0x14
        FVector BetaRayleighScattering{}; // 0x18
        float BetaMieRatio{}; // 0x24

        // Functions.
    };


}
