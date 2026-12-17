#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectColor.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectColorCurve.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectScalar.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectScalarCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffectParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FLocalStencilEffectParams& operator=(const FLocalStencilEffectParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StencilValueParameter{}; // 0x0
        FName FadeAlphaParameter{}; // 0x8
        FLocalStencilEffectScalar OutlineRadius{}; // 0x10
        FLocalStencilEffectColor OutlineColor{}; // 0x1C
        FLocalStencilEffectScalar OutlineColorAlpha{}; // 0x34
        FLocalStencilEffectScalar OutlineColorAlphaPower{}; // 0x40
        FLocalStencilEffectColor FillColor{}; // 0x4C
        FLocalStencilEffectScalar FillColorAlpha{}; // 0x64
        FLocalStencilEffectScalar FinalIntensityMod{}; // 0x70
        FLocalStencilEffectScalar ObjectBottomFadeStart{}; // 0x7C
        FLocalStencilEffectScalar ObjectBottomFadeFull{}; // 0x88
        FLocalStencilEffectScalar ObjectBottomFadePower{}; // 0x94
        FName ObjectMinMaxHeightParameter{}; // 0xA0
        TArray<FLocalStencilEffectScalar> ExtraScalars{}; // 0xA8
        TArray<FLocalStencilEffectColor> ExtraColors{}; // 0xB8
        TArray<FLocalStencilEffectScalarCurve> ExtraScalarCurves{}; // 0xC8
        TArray<FLocalStencilEffectColorCurve> ExtraColorCurves{}; // 0xD8
        uint8 bSetStencilValue : 1{}; // 0xE8 (0x1)
        uint8 bSetFadeAlphaParameter : 1{}; // 0xE8 (0x2)
        uint8 bSetOutlineRadius : 1{}; // 0xE8 (0x4)
        uint8 bSetOutlineColor : 1{}; // 0xE8 (0x8)
        uint8 bSetOutlineAlpha : 1{}; // 0xE8 (0x10)
        uint8 bSetOutlineAlphaPower : 1{}; // 0xE8 (0x20)
        uint8 bSetFillColor : 1{}; // 0xE8 (0x40)
        uint8 bSetFillAlpha : 1{}; // 0xE8 (0x80)
        uint8 bSetFinalIntensityMod : 1{}; // 0xE9 (0x1)
        uint8 bSetObjectBottomFadeStart : 1{}; // 0xE9 (0x2)
        uint8 bSetObjectBottomFadeFull : 1{}; // 0xE9 (0x4)
        uint8 bSetExtraScalars : 1{}; // 0xE9 (0x8)
        uint8 bSetExtraColors : 1{}; // 0xE9 (0x10)
        uint8 bSetExtraScalarCurves : 1{}; // 0xE9 (0x20)
        uint8 bSetExtraColorCurves : 1{}; // 0xE9 (0x40)
        uint8 bSetObjectBottomFadePower : 1{}; // 0xE9 (0x80)
        uint8 bSetObjectMinMaxHeightParameter : 1{}; // 0xEA (0x1)
        uint8 padding_1[0x5]{}; // 0xEB

        // Functions.
    };


}
