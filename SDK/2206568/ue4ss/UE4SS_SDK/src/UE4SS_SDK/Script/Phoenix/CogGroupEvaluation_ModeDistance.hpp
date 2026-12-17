#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogGroupEvaluation_Distance.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupEvaluation_ModeDistance : public WSDK::UCogGroupEvaluation_Distance
    {
    public:
        // Properties.
        float PriorityNearDistance{}; // 0x38
        float PriorityFarDistance{}; // 0x3C

        // Functions.
    };


}
