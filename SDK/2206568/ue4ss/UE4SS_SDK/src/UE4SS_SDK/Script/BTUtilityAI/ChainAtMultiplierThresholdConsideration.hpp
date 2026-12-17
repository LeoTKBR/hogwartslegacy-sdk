#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UChainAtMultiplierThresholdConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        float MultiplierThreshold{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        UQualifierConsideration* TestConsideration{}; // 0x30
        UQualifierConsideration* ChainConsideration{}; // 0x38

        // Functions.
    };


}
