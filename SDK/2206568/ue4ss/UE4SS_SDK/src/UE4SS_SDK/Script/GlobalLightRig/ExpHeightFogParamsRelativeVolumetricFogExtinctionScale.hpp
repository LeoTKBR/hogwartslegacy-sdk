#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/AdjustedValueFloat.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsRelativeVolumetricFogExtinctionScale : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FAdjustedValueFloat VolumetricFogExtinctionScale{}; // 0x30

        // Functions.
    };


}
