#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionTracks/MovieSceneGeometryCollectionParams.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneGeometryCollectionSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneGeometryCollectionParams Params{}; // 0xE8

        // Functions.
    };


}
