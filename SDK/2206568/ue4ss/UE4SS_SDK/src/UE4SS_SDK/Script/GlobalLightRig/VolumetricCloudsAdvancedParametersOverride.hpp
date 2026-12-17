#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsAdvancedParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FVolumetricCloudsAdvancedParametersOverride& operator=(const FVolumetricCloudsAdvancedParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_FogDensityMultiplier : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x3]{}; // 0x1
        float FogDensityMultiplier{}; // 0x4
        uint8 bOverride_HeightFogDensityMultiplier : 1{}; // 0x8 (0x1)
        uint8 padding_9 : 1{}; // 0x8 (0x2)
        uint8 padding_10 : 1{}; // 0x8 (0x4)
        uint8 padding_11 : 1{}; // 0x8 (0x8)
        uint8 padding_12 : 1{}; // 0x8 (0x10)
        uint8 padding_13 : 1{}; // 0x8 (0x20)
        uint8 padding_14 : 1{}; // 0x8 (0x40)
        uint8 padding_15 : 1{}; // 0x8 (0x80)
        uint8 padding_16[0x3]{}; // 0x9
        float HeightFogDensityMultiplier{}; // 0xC

        // Functions.
    };


}
