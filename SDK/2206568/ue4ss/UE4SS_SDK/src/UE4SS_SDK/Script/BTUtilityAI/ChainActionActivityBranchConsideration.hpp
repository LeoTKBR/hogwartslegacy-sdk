#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UChainActionActivityBranchConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        FString WhenActiveDescription{}; // 0x28
        UQualifierConsideration* ConsiderationWhenActive{}; // 0x38
        FString WhenInactiveDescription{}; // 0x40
        UQualifierConsideration* ConsiderationWhenInactive{}; // 0x50

        // Functions.
    };


}
