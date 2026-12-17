#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilComponent.hpp>

namespace WSDK
{
    // Super Size: 0x350
    // Size: 0x360 (unaligned: 0x360, alignment: 0x10)
    class RC_UE4SS_SDK_API ULocalStencilComponentOrientCamera : public WSDK::ULocalStencilComponent
    {
    public:
        // Properties.
        float MeshNearClipTweak{}; // 0x350
        uint8 padding_1[0xC]{}; // 0x354

        // Functions.
    };


}
