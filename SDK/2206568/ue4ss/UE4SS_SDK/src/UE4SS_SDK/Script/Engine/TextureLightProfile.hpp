#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture2D.hpp>

namespace WSDK
{
    // Super Size: 0x1A0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTextureLightProfile : public WSDK::UTexture2D
    {
    public:
        // Properties.
        float Brightness{}; // 0x1A0
        float TextureMultiplier{}; // 0x1A4
        uint8 padding_1[0x8]{}; // 0x1A8

        // Functions.
    };


}
