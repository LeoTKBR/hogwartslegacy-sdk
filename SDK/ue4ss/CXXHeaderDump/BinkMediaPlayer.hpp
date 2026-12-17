#ifndef UE4SS_SDK_BinkMediaPlayer_HPP
#define UE4SS_SDK_BinkMediaPlayer_HPP

#include "BinkMediaPlayer_enums.hpp"

class UBinkFunctionLibrary : public UBlueprintFunctionLibrary
{

    void BinkLoadingMovie_GetTime();
    void BinkLoadingMovie_GetDuration();
    void Bink_DrawOverlays();
}; // Size: 0x28

class UBinkMediaPlayer : public UObject
{
    FBinkMediaPlayerOnMediaClosed OnMediaClosed;                                      // 0x0030 (size: 0x10)
    void OnBinkMediaPlayerMediaClosed();
    FBinkMediaPlayerOnMediaOpened OnMediaOpened;                                      // 0x0040 (size: 0x10)
    void OnBinkMediaPlayerMediaOpened(FString OpenedUrl);
    FBinkMediaPlayerOnMediaReachedEnd OnMediaReachedEnd;                              // 0x0050 (size: 0x10)
    void OnBinkMediaPlayerMediaReachedEnd();
    FBinkMediaPlayerOnPlaybackSuspended OnPlaybackSuspended;                          // 0x0060 (size: 0x10)
    void OnBinkMediaPlayerMediaEvent();
    FBinkMediaPlayerOnMediaFailedToOpen OnMediaFailedToOpen;                          // 0x0070 (size: 0x10)
    void OnBinkMediaPlayerMediaEvent();
    uint8 Looping;                                                                    // 0x0080 (size: 0x1)
    uint8 StartImmediately;                                                           // 0x0080 (size: 0x1)
    uint8 DelayedOpen;                                                                // 0x0080 (size: 0x1)
    FVector2D BinkDestinationUpperLeft;                                               // 0x0084 (size: 0x8)
    FVector2D BinkDestinationLowerRight;                                              // 0x008C (size: 0x8)
    FString URL;                                                                      // 0x0098 (size: 0x10)
    TEnumAsByte<EBinkMediaPlayerBinkBufferModes> BinkBufferMode;                      // 0x00A8 (size: 0x1)
    TEnumAsByte<EBinkMediaPlayerBinkSoundTrack> BinkSoundTrack;                       // 0x00A9 (size: 0x1)
    int32 BinkSoundTrackStart;                                                        // 0x00AC (size: 0x4)
    TEnumAsByte<EBinkMediaPlayerBinkDrawStyle> BinkDrawStyle;                         // 0x00B0 (size: 0x1)
    int32 BinkLayerDepth;                                                             // 0x00B4 (size: 0x4)

    void SupportsSeeking();
    void SupportsScrubbing();
    void SupportsRate(float Rate, bool Unthinned);
    void Stop();
    void SetVolume(float Rate);
    void SetRate(float Rate);
    void SetLooping(bool InLooping);
    void Seek(const FTimespan& InTime);
    void Rewind();
    void Play();
    void Pause();
    void OpenUrl(FString NewUrl);
    void IsStopped();
    void IsPlaying();
    void IsPaused();
    void IsLooping();
    void IsInitialized();
    void GetUrl();
    void GetTime();
    void GetRate();
    void GetDuration();
    void Draw(class UTexture* Texture, bool ToneMap, int32 out_nits, float Alpha, bool srgb_decode, bool HDR);
    void CloseUrl();
    void CanPlay();
    void CanPause();
}; // Size: 0x108

class UBinkMediaTexture : public UTexture
{
    TEnumAsByte<TextureAddress> AddressX;                                             // 0x0178 (size: 0x1)
    TEnumAsByte<TextureAddress> AddressY;                                             // 0x0179 (size: 0x1)
    class UBinkMediaPlayer* MediaPlayer;                                              // 0x0180 (size: 0x8)
    TEnumAsByte<EPixelFormat> PixelFormat;                                            // 0x0188 (size: 0x1)
    bool ToneMap;                                                                     // 0x0189 (size: 0x1)
    float OutputNits;                                                                 // 0x018C (size: 0x4)
    float Alpha;                                                                      // 0x0190 (size: 0x4)
    bool DecodeSRGB;                                                                  // 0x0194 (size: 0x1)

    void SetMediaPlayer(class UBinkMediaPlayer* InMediaPlayer);
    void Clear();
}; // Size: 0x1B0

class UBinkMoviePlayerSettings : public UObject
{
    TEnumAsByte<EBinkMoviePlayerBinkBufferModes> BinkBufferMode;                      // 0x0028 (size: 0x1)
    TEnumAsByte<EBinkMoviePlayerBinkSoundTrack> BinkSoundTrack;                       // 0x0029 (size: 0x1)
    int32 BinkSoundTrackStart;                                                        // 0x002C (size: 0x4)
    FVector2D BinkDestinationUpperLeft;                                               // 0x0030 (size: 0x8)
    FVector2D BinkDestinationLowerRight;                                              // 0x0038 (size: 0x8)
    TEnumAsByte<EPixelFormat> BinkPixelFormat;                                        // 0x0040 (size: 0x1)

}; // Size: 0x48

#endif
