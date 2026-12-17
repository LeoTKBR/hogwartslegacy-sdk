#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureMipLoadOptions.hpp>
#include <UE4SS_SDK/Script/Engine/ETexturePowerOfTwoSetting.hpp>
#include <UE4SS_SDK/Script/Engine/TextureCompressionSettings.hpp>
#include <UE4SS_SDK/Script/Engine/TextureGroup.hpp>
#include <UE4SS_SDK/Script/Engine/TextureMipGenSettings.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTextureOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTextureOverride& operator=(const FTextureOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Texture{}; // 0x0
        float Downscale{}; // 0x8
        TEnumAsByte<TextureCompressionSettings> CompressionSettings{}; // 0xC
        TEnumAsByte<TextureGroup> LODGroup{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE
        int32 MaxTextureSize{}; // 0x10
        TEnumAsByte<TextureMipGenSettings> MipGenSettings{}; // 0x14
        ETextureMipLoadOptions MipLoadOptions{}; // 0x15
        TEnumAsByte<ETexturePowerOfTwoSetting::Type> PowerOfTwoMode{}; // 0x16
        uint8 padding_2[0x1]{}; // 0x17

        // Functions.
    };


}
