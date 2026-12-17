#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricAdvancedParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsOverrideVolumetricAdvanced : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogVolumetricAdvancedParametersOverride VolumetricAdvanced{}; // 0x30

        // Functions.
    };


}
