#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogGroupEvaluation_SecondOrder.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupEvaluation_SecondOrder_LOS : public WSDK::UCogGroupEvaluation_SecondOrder
    {
    public:
        // Properties.
        uint8 padding_1[0x238]{}; // 0x28

        // Functions.
    };


}
