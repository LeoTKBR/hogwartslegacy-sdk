#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDrawToRenderTargetContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDrawToRenderTargetContext& operator=(const FDrawToRenderTargetContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTextureRenderTarget2D* RenderTarget{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x8

        // Functions.
    };


}
