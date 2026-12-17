#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairShadowSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FHairShadowSettings& operator=(const FHairShadowSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float HairShadowDensity{}; // 0x0
        float HairRaytracingRadiusScale{}; // 0x4
        bool bUseHairRaytracingGeometry{}; // 0x8
        bool bVoxelize{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA

        // Functions.
    };


}
