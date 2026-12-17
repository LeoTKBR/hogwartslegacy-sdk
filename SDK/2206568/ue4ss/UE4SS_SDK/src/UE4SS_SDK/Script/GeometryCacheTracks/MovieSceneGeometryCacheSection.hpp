#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCacheTracks/MovieSceneGeometryCacheParams.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneGeometryCacheSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneGeometryCacheParams Params{}; // 0xE8

        // Functions.
    };


}
