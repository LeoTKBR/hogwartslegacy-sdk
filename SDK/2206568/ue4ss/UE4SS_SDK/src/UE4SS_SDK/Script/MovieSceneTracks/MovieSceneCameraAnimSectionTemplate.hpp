#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneCameraAnimSectionData.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneCameraAnimSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMovieSceneCameraAnimSectionTemplate& operator=(const FMovieSceneCameraAnimSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneCameraAnimSectionData SourceData{}; // 0x20
        FFrameNumber SectionStartTime{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
