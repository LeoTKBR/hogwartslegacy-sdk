#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EHairInterpolationQuality.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EHairInterpolationWeight.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairInterpolationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FHairInterpolationSettings& operator=(const FHairInterpolationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bOverrideGuides{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float HairToGuideDensity{}; // 0x4
        EHairInterpolationQuality InterpolationQuality{}; // 0x8
        EHairInterpolationWeight InterpolationDistance{}; // 0x9
        bool bRandomizeGuide{}; // 0xA
        bool bUseUniqueGuide{}; // 0xB

        // Functions.
    };


}
