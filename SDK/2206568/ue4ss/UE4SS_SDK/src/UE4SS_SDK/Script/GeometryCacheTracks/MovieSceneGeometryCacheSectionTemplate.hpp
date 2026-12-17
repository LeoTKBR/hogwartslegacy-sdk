#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCacheTracks/MovieSceneGeometryCacheSectionTemplateParameters.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGeometryCacheSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FMovieSceneGeometryCacheSectionTemplate& operator=(const FMovieSceneGeometryCacheSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneGeometryCacheSectionTemplateParameters Params{}; // 0x20

        // Functions.
    };


}
