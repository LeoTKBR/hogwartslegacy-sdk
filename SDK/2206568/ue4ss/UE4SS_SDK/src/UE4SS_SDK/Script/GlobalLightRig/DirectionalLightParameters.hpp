#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightAdvancedParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightCascadedShadowMaps.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightDistanceFieldShadows.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShadows.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShafts.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xDC (unaligned: 0xDC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDirectionalLightParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xDC;
        }

        FDirectionalLightParameters& operator=(const FDirectionalLightParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDirectionalLightBasicParameters Basic{}; // 0x0
        FDirectionalLightAdvancedParameters Advanced{}; // 0x24
        FDirectionalLightShafts LightShafts{}; // 0x64
        FDirectionalLightShadows Shadows{}; // 0x8C
        FDirectionalLightDistanceFieldShadows DistanceFieldShadows{}; // 0xA8
        FDirectionalLightCascadedShadowMaps CascadedShadowMaps{}; // 0xB8

        // Functions.
    };


}
