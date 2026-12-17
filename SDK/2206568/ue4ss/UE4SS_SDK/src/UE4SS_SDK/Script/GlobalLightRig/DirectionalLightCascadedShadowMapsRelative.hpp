#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueBoolean.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueInt.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x104 (unaligned: 0x104, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightCascadedShadowMapsRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x104;
        }

        FDirectionalLightCascadedShadowMapsRelative& operator=(const FDirectionalLightCascadedShadowMapsRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAdjustedValueFloat DynamicShadowDistanceMovableLight{}; // 0x0
        FAdjustedValueInt DynamicShadowCascades{}; // 0x20
        FAdjustedValueFloat CascadeDistributionExponent{}; // 0x40
        FAdjustedValueFloat CascadeTransitionFraction{}; // 0x60
        FAdjustedValueFloat ShadowDistanceFadeoutFraction{}; // 0x80
        FAdjustedValueInt FarShadowCascadeCount{}; // 0xA0
        FAdjustedValueFloat FarShadowDistance{}; // 0xC0
        FAdjustedValueFloat CachedDirectionalShadowDistance{}; // 0xE0
        FAdjustedValueBoolean bUseCachedDirectionalShadowMaps{}; // 0x100
        uint8 padding_1[0x3]{}; // 0x101

        // Functions.
    };


}
