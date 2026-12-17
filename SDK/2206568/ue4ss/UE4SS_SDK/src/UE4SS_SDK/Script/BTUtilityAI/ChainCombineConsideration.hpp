#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UChainCombineConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        TArray<UQualifierConsideration*> Considerations{}; // 0x28
        bool bCounterbalanceScoreDegradation{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
