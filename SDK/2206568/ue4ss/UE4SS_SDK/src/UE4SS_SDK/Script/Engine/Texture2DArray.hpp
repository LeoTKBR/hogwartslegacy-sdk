#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <UE4SS_SDK/Script/Engine/TextureAddress.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTexture2DArray : public WSDK::UTexture
    {
    public:
        // Properties.
        uint8 padding_1[0x58]{}; // 0x178
        TEnumAsByte<TextureAddress> AddressX{}; // 0x1D0
        TEnumAsByte<TextureAddress> AddressY{}; // 0x1D1
        TEnumAsByte<TextureAddress> AddressZ{}; // 0x1D2
        uint8 padding_2[0xD]{}; // 0x1D3

        // Functions.
    };


}
