#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneTransformMask.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x740 (unaligned: 0x740, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScene3DTransformSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        FMovieSceneTransformMask TransformMask{}; // 0xF0
        uint8 padding_2[0x4]{}; // 0xF4
        FMovieSceneFloatChannel Translation[3]{}; // 0xF8
        FMovieSceneFloatChannel Rotation[3]{}; // 0x2D8
        FMovieSceneFloatChannel Scale[3]{}; // 0x4B8
        FMovieSceneFloatChannel ManualWeight{}; // 0x698
        bool bUseQuaternionInterpolation{}; // 0x738
        uint8 padding_3[0x7]{}; // 0x739

        // Functions.
    };


}
