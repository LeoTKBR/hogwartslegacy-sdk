#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingPerLightAdvancedSettings.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingPerLightFeatureSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FLightCullingPerLightSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FLightCullingPerLightSettings& operator=(const FLightCullingPerLightSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLightCullingPerLightFeatureSettings LightingFeatures{}; // 0x0
        FLightCullingPerLightAdvancedSettings Advanced{}; // 0x1
        uint8 bDisableDistanceCullingOverride : 1{}; // 0x2 (0x1)

        // Functions.
    };


}
