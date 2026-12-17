#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEventSectionData.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEventSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FMovieSceneEventSectionTemplate& operator=(const FMovieSceneEventSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneEventSectionData EventData{}; // 0x20
        uint8 bFireEventsWhenForwards : 1{}; // 0xA8 (0x1)
        uint8 bFireEventsWhenBackwards : 1{}; // 0xA8 (0x2)
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
