#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BinkMediaPlayer/EBinkMediaPlayerBinkBufferModes.hpp>
#include <UE4SS_SDK/Script/BinkMediaPlayer/EBinkMediaPlayerBinkDrawStyle.hpp>
#include <UE4SS_SDK/Script/BinkMediaPlayer/EBinkMediaPlayerBinkSoundTrack.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x28
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UBinkMediaPlayer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate OnMediaClosed{}; // 0x30
        FMulticastScriptDelegate OnMediaOpened{}; // 0x40
        FMulticastScriptDelegate OnMediaReachedEnd{}; // 0x50
        FMulticastScriptDelegate OnPlaybackSuspended{}; // 0x60
        FMulticastScriptDelegate OnMediaFailedToOpen{}; // 0x70
        uint8 Looping : 1{}; // 0x80 (0x1)
        uint8 StartImmediately : 1{}; // 0x80 (0x2)
        uint8 DelayedOpen : 1{}; // 0x80 (0x4)
        uint8 padding_2 : 1{}; // 0x80 (0x8)
        uint8 padding_3 : 1{}; // 0x80 (0x10)
        uint8 padding_4 : 1{}; // 0x80 (0x20)
        uint8 padding_5 : 1{}; // 0x80 (0x40)
        uint8 padding_6 : 1{}; // 0x80 (0x80)
        uint8 padding_7[0x3]{}; // 0x81
        FVector2D BinkDestinationUpperLeft{}; // 0x84
        FVector2D BinkDestinationLowerRight{}; // 0x8C
        uint8 padding_8[0x4]{}; // 0x94
        FString URL{}; // 0x98
        TEnumAsByte<EBinkMediaPlayerBinkBufferModes> BinkBufferMode{}; // 0xA8
        TEnumAsByte<EBinkMediaPlayerBinkSoundTrack> BinkSoundTrack{}; // 0xA9
        uint8 padding_9[0x2]{}; // 0xAA
        int32 BinkSoundTrackStart{}; // 0xAC
        TEnumAsByte<EBinkMediaPlayerBinkDrawStyle> BinkDrawStyle{}; // 0xB0
        uint8 padding_10[0x3]{}; // 0xB1
        int32 BinkLayerDepth{}; // 0xB4
        uint8 padding_11[0x50]{}; // 0xB8

        // Functions.
        bool SupportsSeeking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:SupportsSeeking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool SupportsScrubbing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:SupportsScrubbing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool SupportsRate(float Rate, bool Unthinned)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:SupportsRate", 6)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Unthinned, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetVolume(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:SetVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:SetRate", 5)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool SetLooping(bool InLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:SetLooping", 2)
            UE_COPY_PROPERTY_CUSTOM(InLooping, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool Seek(FTimespan& InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:Seek", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTime, FTimespan, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool Rewind()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:Rewind", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:Play", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:Pause", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool OpenUrl(FString& NewUrl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:OpenUrl", 17)
            UE_COPY_PROPERTY_CUSTOM(NewUrl, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsStopped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:IsStopped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:IsPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLooping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:IsLooping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:IsInitialized", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetUrl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:GetUrl", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FTimespan GetTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:GetTime", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        float GetRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:GetRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FTimespan GetDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:GetDuration", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        void Draw(UTexture* Texture, bool ToneMap, int32 out_nits, float Alpha, bool srgb_decode, bool HDR)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:Draw", 22)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ToneMap, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(out_nits, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(srgb_decode, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(HDR, bool, 0x15)
            UE_CALL_FUNCTION()
        }
        void CloseUrl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:CloseUrl", 0)
            UE_CALL_FUNCTION()
        }
        bool CanPlay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:CanPlay", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanPause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BinkMediaPlayer.BinkMediaPlayer:CanPause", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
