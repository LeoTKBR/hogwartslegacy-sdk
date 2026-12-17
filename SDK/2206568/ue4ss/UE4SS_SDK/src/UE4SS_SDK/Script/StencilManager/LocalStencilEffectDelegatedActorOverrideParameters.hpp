#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectDelegatedActorOverrideFiltered.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectParams.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x38
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectDelegatedActorOverrideParameters : public WSDK::ULocalStencilEffectDelegatedActorOverrideFiltered
    {
    public:
        // Properties.
        UMaterialInterface* OverrideMaterial{}; // 0x38
        FLocalStencilEffectParams Parameters{}; // 0x40

        // Functions.
    };


}
