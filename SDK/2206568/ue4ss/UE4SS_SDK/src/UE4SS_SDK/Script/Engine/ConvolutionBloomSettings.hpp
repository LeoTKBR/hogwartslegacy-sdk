#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConvolutionBloomSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FConvolutionBloomSettings& operator=(const FConvolutionBloomSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture2D* Texture{}; // 0x0
        float size{}; // 0x8
        FVector2D CenterUV{}; // 0xC
        float PreFilterMin{}; // 0x14
        float PreFilterMax{}; // 0x18
        float PreFilterMult{}; // 0x1C
        float BufferScale{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
