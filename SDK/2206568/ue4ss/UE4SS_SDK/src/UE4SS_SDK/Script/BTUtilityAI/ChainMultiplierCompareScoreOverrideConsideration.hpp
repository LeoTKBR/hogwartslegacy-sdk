#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/ScoreOverrideReturnConfiguration.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UChainMultiplierCompareScoreOverrideConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        UQualifierConsideration* ConsiderationA{}; // 0x28
        UQualifierConsideration* ConsiderationB{}; // 0x30
        FScoreOverrideReturnConfiguration ALargerThanB{}; // 0x38
        FScoreOverrideReturnConfiguration AEqualToB{}; // 0x50
        FScoreOverrideReturnConfiguration ASmallerThanB{}; // 0x68

        // Functions.
    };


}
