#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UFlyingBroomAudio : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FString SpeedRTPC{}; // 0x30
        FVector2D SpeedValues{}; // 0x40
        FVector2D SpeedAudioValues{}; // 0x48
        FString HeightRTPC{}; // 0x50
        FVector2D HeightValues{}; // 0x60
        FVector2D HeightAudioValues{}; // 0x68
        FString PitchRTPC{}; // 0x70
        FVector2D PitchValues{}; // 0x80
        FVector2D PitchAudioValues{}; // 0x88

        // Functions.
    };


}
