#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectDelegatedActorOverrideFiltered.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectDelegatedActorOverrideFade : public WSDK::ULocalStencilEffectDelegatedActorOverrideFiltered
    {
    public:
        // Properties.
        float FadeInTime{}; // 0x38
        float FadeOutTime{}; // 0x3C
        uint8 bOverride_FadeInTime : 1{}; // 0x40 (0x1)
        uint8 bOverride_FadeOutTime : 1{}; // 0x40 (0x2)
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
