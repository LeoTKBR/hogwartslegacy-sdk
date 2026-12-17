#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightAdvancedParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightCascadedShadowMapsOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightDistanceFieldShadowsOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShadowsOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShaftsOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xEC (unaligned: 0xEC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xEC;
        }

        FDirectionalLightParametersOverride& operator=(const FDirectionalLightParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDirectionalLightBasicParametersOverride Basic{}; // 0x0
        FDirectionalLightAdvancedParametersOverride Advanced{}; // 0x28
        FDirectionalLightShaftsOverride LightShafts{}; // 0x6C
        FDirectionalLightShadowsOverride Shadows{}; // 0x94
        FDirectionalLightDistanceFieldShadowsOverride DistanceFieldShadows{}; // 0xB4
        FDirectionalLightCascadedShadowMapsOverride CascadedShadowMaps{}; // 0xC4

        // Functions.
    };


}
