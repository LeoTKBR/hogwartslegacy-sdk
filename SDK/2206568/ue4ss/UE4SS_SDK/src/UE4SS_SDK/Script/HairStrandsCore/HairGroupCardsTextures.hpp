#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FHairGroupCardsTextures
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FHairGroupCardsTextures& operator=(const FHairGroupCardsTextures& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture2D* DepthTexture{}; // 0x0
        UTexture2D* CoverageTexture{}; // 0x8
        UTexture2D* TangentTexture{}; // 0x10
        UTexture2D* AttributeTexture{}; // 0x18
        UTexture2D* AuxilaryDataTexture{}; // 0x20
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
    };


}
