#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightCloudSceneLighting.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightShafts.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeContactShadowsParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingAdjustmentParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingToneMapParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightHemisphereParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsAdvancedParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsBasicParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSceneLightParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsShadowParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsSkyLightParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDayNightLightRigSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2B8;
        }

        FDayNightLightRigSetup& operator=(const FDayNightLightRigSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDirectionalLightBasicParameters DirectionalLight{}; // 0x0
        FDirectionalLightShafts DirectionalLightShafts{}; // 0x24
        FSkyLightBasicParameters SkyLight{}; // 0x4C
        FSkyLightHemisphereParameters SkyLightHemisphere{}; // 0x5C
        FSkyAtmosphereParameters SkyAtmosphere{}; // 0x98
        FVolumetricCloudsBasicParameters CloudLighting{}; // 0x1E0
        FVolumetricCloudsAdvancedParameters CloudsAdvanced{}; // 0x1F8
        FVolumetricCloudsShadowParameters CloudsShadows{}; // 0x200
        FVolumetricCloudsSkyLightParameters CloudsSkyLight{}; // 0x214
        uint8 padding_1[0xC]{}; // 0x230
        FDayNightCloudSceneLighting CloudSceneLighting{}; // 0x23C
        FVolumetricCloudsSceneLightParameters CloudsSceneLight{}; // 0x264
        FProbeLightingAdjustmentParameters ProbeLightingAdjustments{}; // 0x288
        FProbeLightingToneMapParameters ProbeLightingToneMap{}; // 0x298
        FProbeContactShadowsParameters ProbeContactShadows{}; // 0x2A4

        // Functions.
    };


}
