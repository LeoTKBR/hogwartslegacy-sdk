#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BinkMediaPlayer/EBinkMoviePlayerBinkBufferModes.hpp>
#include <UE4SS_SDK/Script/BinkMediaPlayer/EBinkMoviePlayerBinkSoundTrack.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EPixelFormat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UBinkMoviePlayerSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TEnumAsByte<EBinkMoviePlayerBinkBufferModes> BinkBufferMode{}; // 0x28
        TEnumAsByte<EBinkMoviePlayerBinkSoundTrack> BinkSoundTrack{}; // 0x29
        uint8 padding_1[0x2]{}; // 0x2A
        int32 BinkSoundTrackStart{}; // 0x2C
        FVector2D BinkDestinationUpperLeft{}; // 0x30
        FVector2D BinkDestinationLowerRight{}; // 0x38
        TEnumAsByte<EPixelFormat> BinkPixelFormat{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41

        // Functions.
    };


}
