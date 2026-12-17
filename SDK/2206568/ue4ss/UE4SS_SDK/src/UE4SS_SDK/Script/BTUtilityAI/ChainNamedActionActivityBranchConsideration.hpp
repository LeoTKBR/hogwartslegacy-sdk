#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UChainNamedActionActivityBranchConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        FName NamedAction{}; // 0x28
        FString WhenActiveDescription{}; // 0x30
        UQualifierConsideration* ConsiderationWhenActive{}; // 0x40
        FString WhenInactiveDescription{}; // 0x48
        UQualifierConsideration* ConsiderationWhenInactive{}; // 0x58

        // Functions.
    };


}
