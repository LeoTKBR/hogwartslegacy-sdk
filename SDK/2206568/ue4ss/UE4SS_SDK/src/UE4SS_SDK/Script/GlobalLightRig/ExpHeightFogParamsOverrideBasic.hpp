#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsOverrideBasic : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogBasicParametersOverride Basic{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
