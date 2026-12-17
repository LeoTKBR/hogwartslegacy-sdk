#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogBasicParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsRelativeBasic : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogBasicParametersRelative Basic{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x184

        // Functions.
    };


}
