#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectColorCurve.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectDelegatedActorOverrideFiltered.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectScalarCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectDelegatedActorExtraCurveParameters : public WSDK::ULocalStencilEffectDelegatedActorOverrideFiltered
    {
    public:
        // Properties.
        TArray<FLocalStencilEffectScalarCurve> ExtraScalarCurves{}; // 0x38
        TArray<FLocalStencilEffectColorCurve> ExtraColorCurves{}; // 0x48
        uint8 bSetExtraScalarCurves : 1{}; // 0x58 (0x1)
        uint8 bSetExtraColorCurves : 1{}; // 0x58 (0x2)
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
