#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricParametersRelative.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsRelativeVolumetricFog : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogVolumetricParametersRelative VolumetricFog{}; // 0x30

        // Functions.
    };


}
