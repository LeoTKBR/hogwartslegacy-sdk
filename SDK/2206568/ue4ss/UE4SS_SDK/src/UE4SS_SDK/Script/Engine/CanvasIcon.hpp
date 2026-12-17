#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCanvasIcon
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCanvasIcon& operator=(const FCanvasIcon& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture* Texture{}; // 0x0
        float U{}; // 0x8
        float V{}; // 0xC
        float UL{}; // 0x10
        float VL{}; // 0x14

        // Functions.
    };


}
