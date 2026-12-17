#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogGroupEvaluation.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupEvaluation_Ally : public WSDK::UCogGroupEvaluation
    {
    public:
        // Properties.
        bool bFailOnAllyInAdventureMode{}; // 0x30
        bool bFailOnNonAllyInSocialMode{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
