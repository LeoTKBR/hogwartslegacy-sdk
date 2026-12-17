#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/UMG/MovieScene2DTransformMask.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x558 (unaligned: 0x558, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScene2DTransformSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        FMovieScene2DTransformMask TransformMask{}; // 0xF0
        uint8 padding_2[0x4]{}; // 0xF4
        FMovieSceneFloatChannel Translation[2]{}; // 0xF8
        FMovieSceneFloatChannel Rotation{}; // 0x238
        FMovieSceneFloatChannel Scale[2]{}; // 0x2D8
        FMovieSceneFloatChannel Shear[2]{}; // 0x418

        // Functions.
    };


}
