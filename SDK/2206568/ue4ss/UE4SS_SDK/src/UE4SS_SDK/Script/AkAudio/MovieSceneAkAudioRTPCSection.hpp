#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/MovieSceneFloatChannelSerializationHelper.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkRtpc;

    // Super Size: 0xE8
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneAkAudioRTPCSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        UAkRtpc* RTPC{}; // 0xE8
        FString Name{}; // 0xF0
        FRichCurve FloatCurve{}; // 0x100
        FMovieSceneFloatChannelSerializationHelper FloatChannelSerializationHelper{}; // 0x180
        FMovieSceneFloatChannel RTPCChannel{}; // 0x1B0

        // Functions.
    };


}
