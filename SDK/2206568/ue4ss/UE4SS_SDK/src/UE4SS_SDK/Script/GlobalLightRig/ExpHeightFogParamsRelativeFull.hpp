#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParametersRelative.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x818 (unaligned: 0x818, alignment: 0x8)
    class RC_UE4SS_SDK_API UExpHeightFogParamsRelativeFull : public WSDK::UExpHeightFogParams
    {
    public:
        // Properties.
        FExpHeightFogParametersRelative Parameters{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x814

        // Functions.
    };


}
