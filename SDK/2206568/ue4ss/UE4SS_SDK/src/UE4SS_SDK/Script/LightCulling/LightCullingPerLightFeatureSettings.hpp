#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1 (unaligned: 0x1, alignment: 0x1)
    struct RC_UE4SS_SDK_API FLightCullingPerLightFeatureSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FLightCullingPerLightFeatureSettings& operator=(const FLightCullingPerLightFeatureSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bDisableShadowCulling : 1{}; // 0x0 (0x1)
        uint8 bDisableVolumetricScatterCulling : 1{}; // 0x0 (0x2)
        uint8 bDisableVolumetricShadowCulling : 1{}; // 0x0 (0x4)
        uint8 bDisableContactShadowsCulling : 1{}; // 0x0 (0x8)
        uint8 bDisableTranslucentLightingCulling : 1{}; // 0x0 (0x10)
        uint8 bDisableVolumetricLightingCulling : 1{}; // 0x0 (0x20)

        // Functions.
    };


}
