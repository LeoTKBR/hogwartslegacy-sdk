#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsAdvancedParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSceneLightParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsShadowParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSkyLightParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVolumetricCloudsLightingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FVolumetricCloudsLightingParameters& operator=(const FVolumetricCloudsLightingParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVolumetricCloudsBasicParameters Basic{}; // 0x0
        FVolumetricCloudsSkyLightParameters SkyLight{}; // 0x18
        FVolumetricCloudsShadowParameters Shadows{}; // 0x34
        FVolumetricCloudsAdvancedParameters Advanced{}; // 0x48
        uint8 padding_1[0xC]{}; // 0x50
        FVolumetricCloudsSceneLightParameters SceneLight{}; // 0x5C

        // Functions.
    };


}
