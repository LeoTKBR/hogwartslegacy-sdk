#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectDelegatedActorOverrideFiltered.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectDelegatedActorOverrideBottomFade : public WSDK::ULocalStencilEffectDelegatedActorOverrideFiltered
    {
    public:
        // Properties.
        UMaterialInterface* OverrideMaterial{}; // 0x38
        float ObjectBottomFadeStart{}; // 0x40
        float ObjectBottomFadeFull{}; // 0x44
        float ObjectBottomFadePower{}; // 0x48
        uint8 bSetObjectBottomFadeStart : 1{}; // 0x4C (0x1)
        uint8 bSetObjectBottomFadeFull : 1{}; // 0x4C (0x2)
        uint8 bSetObjectBottomFadePower : 1{}; // 0x4C (0x4)
        uint8 padding_1[0x3]{}; // 0x4D

        // Functions.
    };


}
