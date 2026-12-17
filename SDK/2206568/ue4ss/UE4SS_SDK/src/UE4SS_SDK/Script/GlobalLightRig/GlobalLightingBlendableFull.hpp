#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingBlendableInputType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendable.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCloudLightingParams;
    class UCloudsPresetParams;
    class UCloudsWindParams;
    class UDirectionalLightDirection;
    class UDirectionalLightParams;
    class UExpHeightFogParams;
    class UGlobalLightingCustomBlendablesValue;
    class UProbeLightingParams;
    class USkyAtmosphereParams;
    class USkyLightParams;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableFull : public WSDK::UGlobalLightingBlendable
    {
    public:
        // Properties.
        UDirectionalLightDirection* DirectionalLightDirection{}; // 0x28
        UDirectionalLightParams* DirectionalLightParameters{}; // 0x30
        UDirectionalLightDirection* SecondaryDirectionalLightDirection{}; // 0x38
        UDirectionalLightParams* SecondaryDirectionalLightParameters{}; // 0x40
        USkyLightParams* SkyLightParameters{}; // 0x48
        USkyAtmosphereParams* SkyAtmosphereParameters{}; // 0x50
        UExpHeightFogParams* ExpHeightFogParameters{}; // 0x58
        UCloudLightingParams* VolumetricCloudsParameters{}; // 0x60
        UCloudsPresetParams* CloudsPresetParameters{}; // 0x68
        UCloudsWindParams* CloudsWindParameters{}; // 0x70
        UProbeLightingParams* ProbeLightingParameters{}; // 0x78
        TArray<UGlobalLightingCustomBlendablesValue*> CustomBlendables{}; // 0x80
        EGlobalLightingBlendableInputType OverrideSource{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91

        // Functions.
    };


}
