#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostProcessingFXCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostProcessingMIDColorCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostProcessingMIDScalarCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostProcessingVarColorCurveWithKill.hpp>
#include <UE4SS_SDK/Script/Phoenix/PostProcessingVarScalarCurveWithKill.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPostProcessingFXCurveSet
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FPostProcessingFXCurveSet& operator=(const FPostProcessingFXCurveSet& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FPostProcessingFXCurve> BlendCurves{}; // 0x0
        TArray<FPostProcessingVarScalarCurveWithKill> PostProcessingScalarCurves{}; // 0x10
        TArray<FPostProcessingVarColorCurveWithKill> PostProcessingColorCurves{}; // 0x20
        TArray<FPostProcessingMIDScalarCurve> BlendableMaterialScalarCurves{}; // 0x30
        TArray<FPostProcessingMIDColorCurve> BlendableMaterialColorCurves{}; // 0x40

        // Functions.
    };


}
