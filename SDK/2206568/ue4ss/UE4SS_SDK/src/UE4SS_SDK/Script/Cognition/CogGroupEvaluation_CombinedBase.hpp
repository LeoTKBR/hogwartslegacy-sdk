#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogGroupEvaluation.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupEvaluation_CombinedBase : public WSDK::UCogGroupEvaluation
    {
    public:
        // Properties.
        float FOV{}; // 0x30
        float NearDistance{}; // 0x34
        float FarDistance{}; // 0x38
        float NearHeightUp{}; // 0x3C
        float NearHeightDown{}; // 0x40
        float FarHeightUp{}; // 0x44
        float FarHeightDown{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
