#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UChainOnlyWhenNamedActionIsInactiveConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        FName NamedAction{}; // 0x28
        UQualifierConsideration* Consideration{}; // 0x30

        // Functions.
    };


}
