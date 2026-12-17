#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilComponentBase.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectMesh.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x350 (unaligned: 0x350, alignment: 0x10)
    class RC_UE4SS_SDK_API ULocalStencilComponent : public WSDK::ULocalStencilComponentBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2E8
        FLocalStencilEffectMesh EffectMesh{}; // 0x2F0

        // Functions.
    };


}
