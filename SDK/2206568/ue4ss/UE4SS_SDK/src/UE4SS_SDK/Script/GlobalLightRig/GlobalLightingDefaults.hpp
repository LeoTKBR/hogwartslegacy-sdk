#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/DirectionalLightParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyLightLightingParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsLightingParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/VolumetricCloudsWindParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ZeroDirectionalLightSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGlobalLightingBlendable;
    class UGlobalLightingCustomBlendablesValueAllowDefaults;
    class UMaterialInterface;

    // Super Size: 0x30
    // Size: 0x720 (unaligned: 0x720, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingDefaults : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FRotator LightDirection{}; // 0x30
        FDirectionalLightParameters LightParameters{}; // 0x3C
        FZeroDirectionalLightSettings ZeroDirectionalLightSettings{}; // 0x118
        FRotator SecondaryLightDirection{}; // 0x120
        FDirectionalLightParameters SecondaryLightParameters{}; // 0x12C
        FZeroDirectionalLightSettings SecondaryZeroDirectionalLightSettings{}; // 0x208
        FSkyLightLightingParameters SkyLightParameters{}; // 0x210
        FSkyAtmosphereParameters SkyAtmosphereParameters{}; // 0x2B8
        UMaterialInterface* SingleDirectionalLightMaterialOverride{}; // 0x400
        UMaterialInterface* DualDirectionalLightMaterialOverride{}; // 0x408
        FExpHeightFogParameters ExpHeightFogParameters{}; // 0x410
        FVolumetricCloudsLightingParameters CloudLightingParameters{}; // 0x5E8
        FProbeLightingParameters ProbeLightingParameters{}; // 0x668
        FDataTableRowHandle CloudsPreset{}; // 0x698
        FVolumetricCloudsWindParameters CloudsWindParameters{}; // 0x6A8
        uint8 padding_1[0x4]{}; // 0x6E4
        TArray<UGlobalLightingCustomBlendablesValueAllowDefaults*> CustomBlendDefaultValues{}; // 0x6E8
        bool bCameraExpHeightFogHeight{}; // 0x6F8
        bool bCloudSceneLightingDefaultToDirectionalLight{}; // 0x6F9
        uint8 padding_2[0x6]{}; // 0x6FA
        TArray<UGlobalLightingBlendable*> ExtraBlendables{}; // 0x700
        TArray<UGlobalLightingBlendable*> PostBlendables{}; // 0x710

        // Functions.
    };


}
