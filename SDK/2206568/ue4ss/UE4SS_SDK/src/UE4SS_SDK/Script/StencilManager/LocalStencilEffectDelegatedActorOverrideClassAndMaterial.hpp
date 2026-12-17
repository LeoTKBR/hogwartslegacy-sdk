#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectDelegatedActorOverrideFiltered.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ULocalStencilComponentBase;
    class UMaterialInterface;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectDelegatedActorOverrideClassAndMaterial : public WSDK::ULocalStencilEffectDelegatedActorOverrideFiltered
    {
    public:
        // Properties.
        TSubclassOf<ULocalStencilComponentBase> OverrideClass{}; // 0x38
        UMaterialInterface* OverrideMaterial{}; // 0x40

        // Functions.
    };


}
