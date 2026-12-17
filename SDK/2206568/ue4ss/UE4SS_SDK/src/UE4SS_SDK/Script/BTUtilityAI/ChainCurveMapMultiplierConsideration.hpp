#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/QualifierConsideration.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class UQualifierConsideration;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UChainCurveMapMultiplierConsideration : public WSDK::UQualifierConsideration
    {
    public:
        // Properties.
        FRuntimeFloatCurve Curve{}; // 0x28
        UQualifierConsideration* Consideration{}; // 0xB0

        // Functions.
    };


}
