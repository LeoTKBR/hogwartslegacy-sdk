#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsAdvancedParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSceneLightParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsShadowParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSkyLightParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x94 (unaligned: 0x94, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsLightingParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x94;
        }

        FVolumetricCloudsLightingParametersOverride& operator=(const FVolumetricCloudsLightingParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVolumetricCloudsBasicParametersOverride Basic{}; // 0x0
        FVolumetricCloudsSkyLightParametersOverride SkyLight{}; // 0x14
        FVolumetricCloudsShadowParametersOverride Shadows{}; // 0x34
        FVolumetricCloudsAdvancedParametersOverride Advanced{}; // 0x4C
        uint8 padding_1[0x10]{}; // 0x5C
        FVolumetricCloudsSceneLightParametersOverride SceneLight{}; // 0x6C

        // Functions.
    };


}
