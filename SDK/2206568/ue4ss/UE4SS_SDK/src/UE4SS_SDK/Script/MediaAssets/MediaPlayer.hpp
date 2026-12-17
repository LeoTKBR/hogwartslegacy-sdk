#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <UE4SS_SDK/Script/MediaAssets/EMediaPlayerTrack.hpp>
#include <UE4SS_SDK/Script/MediaUtils/MediaPlayerOptions.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMediaPlaylist;
    class UMediaSource;
    class UMediaTimeStampInfo;
    class UObject;

    // Super Size: 0x28
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UMediaPlayer : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnEndReached{}; // 0x28
        FMulticastScriptDelegate OnMediaClosed{}; // 0x38
        FMulticastScriptDelegate OnMediaOpened{}; // 0x48
        FMulticastScriptDelegate OnMediaOpenFailed{}; // 0x58
        FMulticastScriptDelegate OnPlaybackResumed{}; // 0x68
        FMulticastScriptDelegate OnPlaybackSuspended{}; // 0x78
        FMulticastScriptDelegate OnSeekCompleted{}; // 0x88
        FMulticastScriptDelegate OnTracksChanged{}; // 0x98
        FTimespan CacheAhead{}; // 0xA8
        FTimespan CacheBehind{}; // 0xB0
        FTimespan CacheBehindGame{}; // 0xB8
        bool NativeAudioOut{}; // 0xC0
        bool PlayOnOpen{}; // 0xC1
        uint8 padding_1[0x2]{}; // 0xC2
        uint8 Shuffle : 1{}; // 0xC4 (0x1)
        uint8 loop : 1{}; // 0xC4 (0x2)
        uint8 padding_2 : 1{}; // 0xC4 (0x4)
        uint8 padding_3 : 1{}; // 0xC4 (0x8)
        uint8 padding_4 : 1{}; // 0xC4 (0x10)
        uint8 padding_5 : 1{}; // 0xC4 (0x20)
        uint8 padding_6 : 1{}; // 0xC4 (0x40)
        uint8 padding_7 : 1{}; // 0xC4 (0x80)
        uint8 padding_8[0x3]{}; // 0xC5
        UMediaPlaylist* Playlist{}; // 0xC8
        int32 PlaylistIndex{}; // 0xD0
        uint8 padding_9[0x4]{}; // 0xD4
        FTimespan TimeDelay{}; // 0xD8
        float HorizontalFieldOfView{}; // 0xE0
        float VerticalFieldOfView{}; // 0xE4
        FRotator ViewRotation{}; // 0xE8
        uint8 padding_10[0x2C]{}; // 0xF4
        FGuid PlayerGuid{}; // 0x120
        uint8 padding_11[0x8]{}; // 0x130

        // Functions.
        bool SupportsSeeking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SupportsSeeking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool SupportsScrubbing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SupportsScrubbing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool SupportsRate(float Rate, bool Unthinned)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SupportsRate", 6)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Unthinned, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        bool SetViewRotation(FRotator& Rotation, bool Absolute)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetViewRotation", 14)
            UE_COPY_PROPERTY_CUSTOM(Absolute, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        bool SetViewField(float Horizontal, float Vertical, bool Absolute)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetViewField", 10)
            UE_COPY_PROPERTY_CUSTOM(Horizontal, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Vertical, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Absolute, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        bool SetVideoTrackFrameRate(int32 TrackIndex, int32 FormatIndex, float FrameRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetVideoTrackFrameRate", 13)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FrameRate, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool SetTrackFormat(EMediaPlayerTrack TrackType, int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetTrackFormat", 13)
            UE_COPY_PROPERTY_CUSTOM(TrackType, EMediaPlayerTrack, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void SetTimeDelay(FTimespan TimeDelay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetTimeDelay", 8)
            UE_CALL_FUNCTION()
        }
        bool SetRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetRate", 5)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool SetNativeVolume(float Volume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetNativeVolume", 5)
            UE_COPY_PROPERTY_CUSTOM(Volume, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void SetMediaOptions(UMediaSource* OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetMediaOptions", 8)
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, UMediaSource*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetLooping(bool Looping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetLooping", 2)
            UE_COPY_PROPERTY_CUSTOM(Looping, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void SetDesiredPlayerName(FName PlayerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetDesiredPlayerName", 8)
            UE_COPY_PROPERTY_CUSTOM(PlayerName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlockOnTime(FTimespan& Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SetBlockOnTime", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, FTimespan, 0x0)
        }
        bool SelectTrack(EMediaPlayerTrack TrackType, int32 TrackIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:SelectTrack", 9)
            UE_COPY_PROPERTY_CUSTOM(TrackType, EMediaPlayerTrack, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool Seek(FTimespan& Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:Seek", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, FTimespan, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool Rewind()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:Rewind", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Reopen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:Reopen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Previous()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:Previous", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void PlayAndSeek()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:PlayAndSeek", 0)
            UE_CALL_FUNCTION()
        }
        bool Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:Play", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool Pause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:Pause", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool OpenUrl(FString& URL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:OpenUrl", 17)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool OpenSourceWithOptions(UMediaSource* MediaSource, FMediaPlayerOptions& OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:OpenSourceWithOptions", 57)
            UE_COPY_PROPERTY_CUSTOM(MediaSource, UMediaSource*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OPTIONS, FMediaPlayerOptions, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        void OpenSourceLatent(UObject* WorldContextObject, FLatentActionInfo LatentInfo, UMediaSource* MediaSource, FMediaPlayerOptions& OPTIONS, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:OpenSourceLatent", 89)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MediaSource, UMediaSource*, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OPTIONS, FMediaPlayerOptions, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x58)
        }
        bool OpenSource(UMediaSource* MediaSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:OpenSource", 9)
            UE_COPY_PROPERTY_CUSTOM(MediaSource, UMediaSource*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool OpenPlaylistIndex(UMediaPlaylist* InPlaylist, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:OpenPlaylistIndex", 13)
            UE_COPY_PROPERTY_CUSTOM(InPlaylist, UMediaPlaylist*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool OpenPlaylist(UMediaPlaylist* InPlaylist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:OpenPlaylist", 9)
            UE_COPY_PROPERTY_CUSTOM(InPlaylist, UMediaPlaylist*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool OpenFile(FString& FilePath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:OpenFile", 17)
            UE_COPY_PROPERTY_CUSTOM(FilePath, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool Next()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:Next", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsReady()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:IsReady", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPreparing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:IsPreparing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:IsPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLooping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:IsLooping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsConnecting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:IsConnecting", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsClosed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:IsClosed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBuffering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:IsBuffering", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasError()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:HasError", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FRotator GetViewRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetViewRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FString GetVideoTrackType(int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetVideoTrackType", 24)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        FFloatRange GetVideoTrackFrameRates(int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetVideoTrackFrameRates", 24)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFloatRange, 0x8)
        }
        float GetVideoTrackFrameRate(int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetVideoTrackFrameRate", 12)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        FIntPoint GetVideoTrackDimensions(int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetVideoTrackDimensions", 16)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x8)
        }
        float GetVideoTrackAspectRatio(int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetVideoTrackAspectRatio", 12)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetVerticalFieldOfView()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetVerticalFieldOfView", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetUrl()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetUrl", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetTrackLanguage(EMediaPlayerTrack TrackType, int32 TrackIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetTrackLanguage", 24)
            UE_COPY_PROPERTY_CUSTOM(TrackType, EMediaPlayerTrack, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        int32 GetTrackFormat(EMediaPlayerTrack TrackType, int32 TrackIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetTrackFormat", 12)
            UE_COPY_PROPERTY_CUSTOM(TrackType, EMediaPlayerTrack, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        FText GetTrackDisplayName(EMediaPlayerTrack TrackType, int32 TrackIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetTrackDisplayName", 32)
            UE_COPY_PROPERTY_CUSTOM(TrackType, EMediaPlayerTrack, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        UMediaTimeStampInfo* GetTimeStamp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetTimeStamp", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaTimeStampInfo*, 0x0)
        }
        FTimespan GetTimeDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetTimeDelay", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        FTimespan GetTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetTime", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        void GetSupportedRates(TArray<FFloatRange>& OutRates, bool Unthinned)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetSupportedRates", 17)
            UE_COPY_PROPERTY_CUSTOM(Unthinned, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutRates, TArray<FFloatRange>, 0x0)
        }
        int32 GetSelectedTrack(EMediaPlayerTrack TrackType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetSelectedTrack", 8)
            UE_COPY_PROPERTY_CUSTOM(TrackType, EMediaPlayerTrack, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        float GetRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetPlaylistIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetPlaylistIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UMediaPlaylist* GetPlaylist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetPlaylist", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaPlaylist*, 0x0)
        }
        FName GetPlayerName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetPlayerName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        int32 GetNumTracks(EMediaPlayerTrack TrackType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetNumTracks", 8)
            UE_COPY_PROPERTY_CUSTOM(TrackType, EMediaPlayerTrack, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetNumTrackFormats(EMediaPlayerTrack TrackType, int32 TrackIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetNumTrackFormats", 12)
            UE_COPY_PROPERTY_CUSTOM(TrackType, EMediaPlayerTrack, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        FText GetMediaName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetMediaName", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        float GetHorizontalFieldOfView()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetHorizontalFieldOfView", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FTimespan GetDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetDuration", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        FName GetDesiredPlayerName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetDesiredPlayerName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FString GetAudioTrackType(int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetAudioTrackType", 24)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        int32 GetAudioTrackSampleRate(int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetAudioTrackSampleRate", 12)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetAudioTrackChannels(int32 TrackIndex, int32 FormatIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:GetAudioTrackChannels", 12)
            UE_COPY_PROPERTY_CUSTOM(TrackIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FormatIndex, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void Close()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:Close", 0)
            UE_CALL_FUNCTION()
        }
        bool CanPlayUrl(FString& URL)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:CanPlayUrl", 17)
            UE_COPY_PROPERTY_CUSTOM(URL, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool CanPlaySource(UMediaSource* MediaSource)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:CanPlaySource", 9)
            UE_COPY_PROPERTY_CUSTOM(MediaSource, UMediaSource*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool CanPause()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaPlayer:CanPause", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
