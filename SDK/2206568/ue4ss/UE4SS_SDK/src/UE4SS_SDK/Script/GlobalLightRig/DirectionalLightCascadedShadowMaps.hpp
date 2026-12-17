#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightCascadedShadowMaps
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FDirectionalLightCascadedShadowMaps& operator=(const FDirectionalLightCascadedShadowMaps& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DynamicShadowDistanceMovableLight{}; // 0x0
        int32 DynamicShadowCascades{}; // 0x4
        float CascadeDistributionExponent{}; // 0x8
        float CascadeTransitionFraction{}; // 0xC
        float ShadowDistanceFadeoutFraction{}; // 0x10
        int32 FarShadowCascadeCount{}; // 0x14
        float FarShadowDistance{}; // 0x18
        float CachedDirectionalShadowDistance{}; // 0x1C
        bool bUseCachedDirectionalShadowMaps{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21

        // Functions.
    };


}
