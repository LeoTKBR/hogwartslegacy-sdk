#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectDelegatedActorOverride.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectName.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectDelegatedActorOverrideFiltered : public WSDK::ULocalStencilEffectDelegatedActorOverride
    {
    public:
        // Properties.
        FStencilManagerEffectName Effect{}; // 0x28
        bool bFilterByEffectName{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
