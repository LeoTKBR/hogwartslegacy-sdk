#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TextureCompressionSettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FTextureFormatSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FTextureFormatSettings& operator=(const FTextureFormatSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<TextureCompressionSettings> CompressionSettings{}; // 0x0
        uint8 CompressionNoAlpha : 1{}; // 0x1 (0x1)
        uint8 CompressionNone : 1{}; // 0x1 (0x2)
        uint8 CompressionYCoCg : 1{}; // 0x1 (0x4)
        uint8 SRGB : 1{}; // 0x1 (0x8)

        // Functions.
    };


}
