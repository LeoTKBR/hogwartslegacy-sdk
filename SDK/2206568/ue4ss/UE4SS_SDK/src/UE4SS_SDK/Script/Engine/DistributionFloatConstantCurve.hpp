#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveFloat.hpp>
#include <UE4SS_SDK/Script/Engine/DistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistributionFloatConstantCurve : public WSDK::UDistributionFloat
    {
    public:
        // Properties.
        FInterpCurveFloat ConstantCurve{}; // 0x38

        // Functions.
    };


}
