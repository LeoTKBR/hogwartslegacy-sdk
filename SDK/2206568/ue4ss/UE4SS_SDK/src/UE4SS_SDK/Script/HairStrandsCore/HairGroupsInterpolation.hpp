#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairDecimationSettings.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairInterpolationSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairGroupsInterpolation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FHairGroupsInterpolation& operator=(const FHairGroupsInterpolation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FHairDecimationSettings DecimationSettings{}; // 0x0
        FHairInterpolationSettings InterpolationSettings{}; // 0x8

        // Functions.
    };


}
