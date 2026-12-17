#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricAdvancedParametersRelative.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsRelativeVolumetricAdvanced : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogVolumetricAdvancedParametersRelative VolumetricAdvanced{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x194

        // Functions.
    };


}
