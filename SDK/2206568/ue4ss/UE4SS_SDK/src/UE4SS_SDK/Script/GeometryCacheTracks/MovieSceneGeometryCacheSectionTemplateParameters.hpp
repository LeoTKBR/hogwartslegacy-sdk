#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/GeometryCacheTracks/MovieSceneGeometryCacheParams.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGeometryCacheSectionTemplateParameters : public WSDK::FMovieSceneGeometryCacheParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMovieSceneGeometryCacheSectionTemplateParameters& operator=(const FMovieSceneGeometryCacheSectionTemplateParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber SectionStartTime{}; // 0x40
        FFrameNumber SectionEndTime{}; // 0x44

        // Functions.
    };


}
