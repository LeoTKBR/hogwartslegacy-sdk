#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UChainEliminateScoreBelowActiveInactiveThresholdConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        float ThesholdWhenActive{}; // 0x28
        float ThesholdWhenInactive{}; // 0x2C
        UQualifierConsideration* Consideration{}; // 0x30

        // Functions.
    };


}
