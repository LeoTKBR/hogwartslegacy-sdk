#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveVector2D.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistributionFloatUniformCurve : public WSDK::UDistributionFloat
    {
    public:
        // Properties.
        FInterpCurveVector2D ConstantCurve{}; // 0x38

        // Functions.
    };


}
