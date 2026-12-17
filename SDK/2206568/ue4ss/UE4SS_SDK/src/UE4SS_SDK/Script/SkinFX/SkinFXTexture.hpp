#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXMaterialTextureProperty.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXTextureAdvanced.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXTexture
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSkinFXTexture& operator=(const FSkinFXTexture& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXMaterialTextureProperty MaterialParameter{}; // 0x0
        TSoftObjectPtr<UTexture> Texture{}; // 0x8
        FSkinFXTextureAdvanced Advanced{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
