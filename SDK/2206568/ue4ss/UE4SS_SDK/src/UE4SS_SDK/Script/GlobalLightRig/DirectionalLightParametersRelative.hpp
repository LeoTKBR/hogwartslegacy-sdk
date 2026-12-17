#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightAdvancedParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightCascadedShadowMapsRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightDistanceFieldShadowsRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShadowsRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShaftsRelative.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightParametersRelative
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3E0;
        }

        FDirectionalLightParametersRelative& operator=(const FDirectionalLightParametersRelative& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDirectionalLightBasicParametersRelative Basic{}; // 0x0
        FDirectionalLightAdvancedParametersRelative Advanced{}; // 0xD0
        FDirectionalLightShaftsRelative LightShafts{}; // 0x11C
        FDirectionalLightShadowsRelative Shadows{}; // 0x1B4
        FDirectionalLightDistanceFieldShadowsRelative DistanceFieldShadows{}; // 0x278
        FDirectionalLightCascadedShadowMapsRelative CascadedShadowMaps{}; // 0x2DC

        // Functions.
    };


}
