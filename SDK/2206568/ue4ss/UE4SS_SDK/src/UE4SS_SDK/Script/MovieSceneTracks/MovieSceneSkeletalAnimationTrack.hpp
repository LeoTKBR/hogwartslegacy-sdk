#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneNameableTrack.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneSkeletalAnimRootMotionTrackParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x90
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSkeletalAnimationTrack : public WSDK::UMovieSceneNameableTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        TArray<UMovieSceneSection*> AnimationSections{}; // 0x98
        bool bUseLegacySectionIndexBlend{}; // 0xA8
        uint8 padding_2[0x7]{}; // 0xA9
        FMovieSceneSkeletalAnimRootMotionTrackParams RootMotionParams{}; // 0xB0
        bool bBlendFirstChildOfRoot{}; // 0xE0
        uint8 padding_3[0x7]{}; // 0xE1

        // Functions.
    };


}
