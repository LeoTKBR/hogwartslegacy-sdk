#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingParams.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingToneMapParameters.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UProbeLightingParamsToneMap : public WSDK::UProbeLightingParams
    {
    public:
        // Properties.
        FProbeLightingToneMapParameters Parameters{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
