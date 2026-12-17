#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionTracks/MovieSceneGeometryCollectionParams.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGeometryCollectionSectionTemplateParameters : public WSDK::FMovieSceneGeometryCollectionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMovieSceneGeometryCollectionSectionTemplateParameters& operator=(const FMovieSceneGeometryCollectionSectionTemplateParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber SectionStartTime{}; // 0x30
        FFrameNumber SectionEndTime{}; // 0x34

        // Functions.
    };


}
