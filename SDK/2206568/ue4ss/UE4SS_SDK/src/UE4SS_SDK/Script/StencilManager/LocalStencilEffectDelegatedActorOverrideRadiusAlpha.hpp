#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectDelegatedActorOverrideFiltered.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectDelegatedActorOverrideRadiusAlpha : public WSDK::ULocalStencilEffectDelegatedActorOverrideFiltered
    {
    public:
        // Properties.
        float OutlineRadius{}; // 0x38
        float OutlineColorAlpha{}; // 0x3C
        float OutlineColorAlphaPower{}; // 0x40
        float FinalIntensityMod{}; // 0x44
        uint8 bSetOutlineRadius : 1{}; // 0x48 (0x1)
        uint8 bSetOutlineAlpha : 1{}; // 0x48 (0x2)
        uint8 bSetOutlineAlphaPower : 1{}; // 0x48 (0x4)
        uint8 bSetFinalIntensityMod : 1{}; // 0x48 (0x8)
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
