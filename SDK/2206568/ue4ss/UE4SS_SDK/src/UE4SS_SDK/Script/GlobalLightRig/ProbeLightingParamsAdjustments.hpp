#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingAdjustmentParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingParams.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UProbeLightingParamsAdjustments : public WSDK::UProbeLightingParams
    {
    public:
        // Properties.
        FProbeLightingAdjustmentParameters Parameters{}; // 0x28

        // Functions.
    };


}
