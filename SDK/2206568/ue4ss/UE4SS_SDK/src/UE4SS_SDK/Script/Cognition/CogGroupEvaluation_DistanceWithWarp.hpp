#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogGroupEvaluation.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupEvaluation_DistanceWithWarp : public WSDK::UCogGroupEvaluation
    {
    public:
        // Properties.
        float NearDistance{}; // 0x30
        float FarDistance{}; // 0x34
        float WarpDistanceByFocus{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
