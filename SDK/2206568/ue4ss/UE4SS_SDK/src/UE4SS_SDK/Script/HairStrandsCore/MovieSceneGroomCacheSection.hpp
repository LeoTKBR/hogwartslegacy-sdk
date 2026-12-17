#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/MovieSceneGroomCacheParams.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneGroomCacheSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneGroomCacheParams Params{}; // 0xE8

        // Functions.
    };


}
