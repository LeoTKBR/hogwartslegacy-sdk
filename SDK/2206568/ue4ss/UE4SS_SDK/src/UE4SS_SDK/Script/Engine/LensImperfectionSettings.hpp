#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLensImperfectionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FLensImperfectionSettings& operator=(const FLensImperfectionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture* DirtMask{}; // 0x0
        float DirtMaskIntensity{}; // 0x8
        FLinearColor DirtMaskTint{}; // 0xC
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
