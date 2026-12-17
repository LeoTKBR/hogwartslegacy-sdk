#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimatedLightExtraCachedLightSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FAnimatedLightExtraCachedLightSettings& operator=(const FAnimatedLightExtraCachedLightSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ELightUnits IntensityUnits{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float CosHalfConeAngle{}; // 0x4

        // Functions.
    };


}
