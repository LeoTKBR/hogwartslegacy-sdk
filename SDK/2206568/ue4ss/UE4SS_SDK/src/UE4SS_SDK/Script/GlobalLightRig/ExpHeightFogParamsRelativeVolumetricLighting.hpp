#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricLightingParametersRelative.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsRelativeVolumetricLighting : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogVolumetricLightingParametersRelative VolumetricLighting{}; // 0x30

        // Functions.
    };


}
