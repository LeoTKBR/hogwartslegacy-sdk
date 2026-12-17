#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/BlendableGlobalLightingVolumeFogBase.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogDirectionalInscatteringParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogSecondParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersRelative.hpp>

namespace WSDK
{
    class UBlendableGlobalLightingVolumeFogRelativeDefaults;

    // Super Size: 0x2E8
    // Size: 0x7D0 (unaligned: 0x7D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABlendableGlobalLightingVolumeFogRelative : public WSDK::ABlendableGlobalLightingVolumeFogBase
    {
    public:
        // Properties.
        FExpHeightFogBasicParametersRelative Basic{}; // 0x2E8
        FExpHeightFogSecondParametersRelative Second{}; // 0x43C
        FExpHeightFogDirectionalInscatteringParametersRelative DirectionalInscattering{}; // 0x49C
        FExpHeightFogVolumetricParametersRelative Volumetric{}; // 0x550
        FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise{}; // 0x708
        UBlendableGlobalLightingVolumeFogRelativeDefaults* Defaults{}; // 0x7C8

        // Functions.
        void ReloadDefaults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GlobalLightRig.BlendableGlobalLightingVolumeFogRelative:ReloadDefaults", 0)
            UE_CALL_FUNCTION()
        }
    };


}
