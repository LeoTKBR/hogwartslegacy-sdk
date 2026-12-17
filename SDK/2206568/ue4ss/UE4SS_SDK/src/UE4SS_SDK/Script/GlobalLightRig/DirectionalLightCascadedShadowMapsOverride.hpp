#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightCascadedShadowMapsOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FDirectionalLightCascadedShadowMapsOverride& operator=(const FDirectionalLightCascadedShadowMapsOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_DynamicShadowDistanceMovableLight : 1{}; // 0x0 (0x1)
        uint8 bOverride_DynamicShadowCascades : 1{}; // 0x0 (0x2)
        uint8 bOverride_CascadeDistributionExponent : 1{}; // 0x0 (0x4)
        uint8 bOverride_CascadeTransitionFraction : 1{}; // 0x0 (0x8)
        uint8 bOverride_ShadowDistanceFadeoutFraction : 1{}; // 0x0 (0x10)
        uint8 bOverride_FarShadowCascadeCount : 1{}; // 0x0 (0x20)
        uint8 bOverride_FarShadowDistance : 1{}; // 0x0 (0x40)
        uint8 bOverride_CachedDirectionalShadowDistance : 1{}; // 0x0 (0x80)
        uint8 bOverride_bUseCachedDirectionalShadowMaps : 1{}; // 0x1 (0x1)
        uint8 padding_1 : 1{}; // 0x1 (0x2)
        uint8 padding_2 : 1{}; // 0x1 (0x4)
        uint8 padding_3 : 1{}; // 0x1 (0x8)
        uint8 padding_4 : 1{}; // 0x1 (0x10)
        uint8 padding_5 : 1{}; // 0x1 (0x20)
        uint8 padding_6 : 1{}; // 0x1 (0x40)
        uint8 padding_7 : 1{}; // 0x1 (0x80)
        uint8 padding_8[0x2]{}; // 0x2
        float DynamicShadowDistanceMovableLight{}; // 0x4
        int32 DynamicShadowCascades{}; // 0x8
        float CascadeDistributionExponent{}; // 0xC
        float CascadeTransitionFraction{}; // 0x10
        float ShadowDistanceFadeoutFraction{}; // 0x14
        int32 FarShadowCascadeCount{}; // 0x18
        float FarShadowDistance{}; // 0x1C
        float CachedDirectionalShadowDistance{}; // 0x20
        bool bUseCachedDirectionalShadowMaps{}; // 0x24
        uint8 padding_9[0x3]{}; // 0x25

        // Functions.
    };


}
