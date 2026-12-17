#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/BlendableGlobalLightingVolumeFogBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricAdvancedParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricLightingParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersOverride.hpp>

namespace WSDK
{
    class UBlendableGlobalLightingVolumeFogDefaults;

    // Super Size: 0x2E8
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABlendableGlobalLightingVolumeFog : public WSDK::ABlendableGlobalLightingVolumeFogBase
    {
    public:
        // Properties.
        FExpHeightFogBasicParametersOverride Basic{}; // 0x2E8
        FExpHeightFogSecondParametersOverride Second{}; // 0x324
        FExpHeightFogDirectionalInscatteringParametersOverride DirectionalInscattering{}; // 0x334
        FExpHeightFogVolumetricParametersOverride Volumetric{}; // 0x35C
        FExpHeightFogVolumetricLightingParametersOverride VolumetricLighting{}; // 0x3B0
        FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise{}; // 0x3E8
        FExpHeightFogVolumetricAdvancedParametersOverride VolumetricAdvanced{}; // 0x430
        UBlendableGlobalLightingVolumeFogDefaults* Defaults{}; // 0x4A8

        // Functions.
        void ReloadDefaults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.BlendableGlobalLightingVolumeFog:ReloadDefaults", 0)
            UE_CALL_FUNCTION()
        }
    };


}
