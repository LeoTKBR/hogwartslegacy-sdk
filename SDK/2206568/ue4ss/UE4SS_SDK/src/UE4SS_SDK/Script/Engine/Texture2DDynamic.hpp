#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EPixelFormat.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x180
    // Size: 0x190 (unaligned: 0x190, alignment: 0x10)
    class RC_UE4SS_SDK_API UTexture2DDynamic : public WSDK::UTexture
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x178
        TEnumAsByte<EPixelFormat> Format{}; // 0x180
        uint8 padding_2[0xF]{}; // 0x181

        // Functions.
    };


}
