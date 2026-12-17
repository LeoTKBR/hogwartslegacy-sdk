#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UProbeLightingParamsOverride : public WSDK::UProbeLightingParams
    {
    public:
        // Properties.
        FProbeLightingParametersOverride Parameters{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
