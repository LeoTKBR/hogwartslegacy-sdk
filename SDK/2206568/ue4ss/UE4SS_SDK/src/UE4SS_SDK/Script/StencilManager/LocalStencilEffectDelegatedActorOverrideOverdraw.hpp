#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/StencilManager/ELocalStencilBoundsMethod.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectDelegatedActorOverrideFiltered.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULocalStencilEffectDelegatedActorOverrideOverdraw : public WSDK::ULocalStencilEffectDelegatedActorOverrideFiltered
    {
    public:
        // Properties.
        float MeshScaleFactor{}; // 0x38
        FVector MeshInflateBounds{}; // 0x3C
        ELocalStencilBoundsMethod BoundsMethod{}; // 0x48
        uint8 bOverride_MeshScaleFactor : 1{}; // 0x49 (0x1)
        uint8 bOverride_MeshInflateBounds : 1{}; // 0x49 (0x2)
        uint8 bOverride_BoundsMethod : 1{}; // 0x49 (0x4)
        uint8 padding_1[0x6]{}; // 0x4A

        // Functions.
    };


}
