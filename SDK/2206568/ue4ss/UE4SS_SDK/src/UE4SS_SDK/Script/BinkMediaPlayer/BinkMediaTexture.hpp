#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EPixelFormat.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <UE4SS_SDK/Script/Engine/TextureAddress.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBinkMediaPlayer;

    // Super Size: 0x180
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UBinkMediaTexture : public WSDK::UTexture
    {
    public:
        // Properties.
        TEnumAsByte<TextureAddress> AddressX{}; // 0x178
        TEnumAsByte<TextureAddress> AddressY{}; // 0x179
        uint8 padding_1[0x6]{}; // 0x17A
        UBinkMediaPlayer* MediaPlayer{}; // 0x180
        TEnumAsByte<EPixelFormat> PixelFormat{}; // 0x188
        bool ToneMap{}; // 0x189
        uint8 padding_2[0x2]{}; // 0x18A
        float OutputNits{}; // 0x18C
        float Alpha{}; // 0x190
        bool DecodeSRGB{}; // 0x194
        uint8 padding_3[0x1B]{}; // 0x195

        // Functions.
        void SetMediaPlayer(UBinkMediaPlayer* InMediaPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaTexture:SetMediaPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(InMediaPlayer, UBinkMediaPlayer*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Clear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaTexture:Clear", 0)
            UE_CALL_FUNCTION()
        }
    };


}
