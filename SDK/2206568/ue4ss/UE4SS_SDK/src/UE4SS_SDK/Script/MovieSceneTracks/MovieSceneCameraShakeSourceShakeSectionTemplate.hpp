#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneCameraShakeSectionData.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneCameraShakeSourceShakeSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMovieSceneCameraShakeSourceShakeSectionTemplate& operator=(const FMovieSceneCameraShakeSourceShakeSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneCameraShakeSectionData SourceData{}; // 0x20
        FFrameNumber SectionStartTime{}; // 0x40
        FFrameNumber SectionEndTime{}; // 0x44

        // Functions.
    };


}
