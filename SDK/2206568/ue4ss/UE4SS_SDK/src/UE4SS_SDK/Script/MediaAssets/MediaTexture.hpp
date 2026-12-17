#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/Texture.hpp>
#include <UE4SS_SDK/Script/Engine/TextureAddress.hpp>
#include <UE4SS_SDK/Script/MediaAssets/MediaTextureOrientation.hpp>
#include <UE4SS_SDK/Script/MediaAssets/MediaTextureOutputFormat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMediaPlayer;

    // Super Size: 0x180
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UMediaTexture : public WSDK::UTexture
    {
    public:
        // Properties.
        TEnumAsByte<TextureAddress> AddressX{}; // 0x178
        TEnumAsByte<TextureAddress> AddressY{}; // 0x179
        bool AutoClear{}; // 0x17A
        uint8 padding_1[0x1]{}; // 0x17B
        FLinearColor ClearColor{}; // 0x17C
        bool EnableGenMips{}; // 0x18C
        uint8 NumMips{}; // 0x18D
        bool NewStyleOutput{}; // 0x18E
        TEnumAsByte<MediaTextureOutputFormat> OutputFormat{}; // 0x18F
        float CurrentAspectRatio{}; // 0x190
        TEnumAsByte<MediaTextureOrientation> CurrentOrientation{}; // 0x194
        uint8 padding_2[0x3]{}; // 0x195
        UMediaPlayer* MediaPlayer{}; // 0x198
        uint8 padding_3[0xC0]{}; // 0x1A0

        // Functions.
        void SetMediaPlayer(UMediaPlayer* NewMediaPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaTexture:SetMediaPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(NewMediaPlayer, UMediaPlayer*, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 GetWidth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaTexture:GetWidth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetTextureNumMips()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaTexture:GetTextureNumMips", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UMediaPlayer* GetMediaPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaTexture:GetMediaPlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaPlayer*, 0x0)
        }
        int32 GetHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaTexture:GetHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetAspectRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaTexture:GetAspectRatio", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
