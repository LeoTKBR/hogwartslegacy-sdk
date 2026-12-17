#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightCloudSceneLightingOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShaftsOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeContactShadowsParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingAdjustmentParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingToneMapParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightHemisphereParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsAdvancedParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsShadowParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSkyLightParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDayNightLightRigOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2F0;
        }

        FDayNightLightRigOverride& operator=(const FDayNightLightRigOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDirectionalLightBasicParametersOverride DirectionalLight{}; // 0x0
        FDirectionalLightShaftsOverride DirectionalLightShafts{}; // 0x28
        FSkyLightBasicParametersOverride SkyLight{}; // 0x50
        FSkyLightHemisphereParametersOverride SkyLightHemisphere{}; // 0x64
        FSkyAtmosphereParametersOverride SkyAtmosphere{}; // 0xA0
        FVolumetricCloudsBasicParametersOverride CloudLighting{}; // 0x218
        FVolumetricCloudsAdvancedParametersOverride CloudsAdvanced{}; // 0x22C
        FVolumetricCloudsShadowParametersOverride CloudsShadows{}; // 0x23C
        FVolumetricCloudsSkyLightParametersOverride CloudsSkyLight{}; // 0x254
        uint8 padding_1[0x10]{}; // 0x274
        FDayNightCloudSceneLightingOverride CloudSceneLighting{}; // 0x284
        FProbeLightingAdjustmentParametersOverride ProbeLightingAdjustments{}; // 0x2B0
        FProbeLightingToneMapParametersOverride ProbeLightingToneMap{}; // 0x2C4
        FProbeContactShadowsParametersOverride ProbeContactShadows{}; // 0x2D4
        uint8 padding_2[0x4]{}; // 0x2EC

        // Functions.
    };


}
