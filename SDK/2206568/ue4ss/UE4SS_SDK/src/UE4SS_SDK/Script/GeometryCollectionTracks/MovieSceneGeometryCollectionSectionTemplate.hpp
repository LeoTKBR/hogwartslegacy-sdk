#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionTracks/MovieSceneGeometryCollectionSectionTemplateParameters.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGeometryCollectionSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMovieSceneGeometryCollectionSectionTemplate& operator=(const FMovieSceneGeometryCollectionSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneGeometryCollectionSectionTemplateParameters Params{}; // 0x20

        // Functions.
    };


}
