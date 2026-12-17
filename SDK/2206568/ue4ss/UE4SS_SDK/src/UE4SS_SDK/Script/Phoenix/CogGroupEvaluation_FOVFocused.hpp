#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogGroupEvaluation_FOV.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupEvaluation_FOVFocused : public WSDK::UCogGroupEvaluation_FOV
    {
    public:
        // Properties.
        float NotFocusedMultiplier{}; // 0x38
        float ScreenBorder{}; // 0x3C

        // Functions.
    };


}
