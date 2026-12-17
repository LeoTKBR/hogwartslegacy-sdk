#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneChannel.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/EventPayload.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEventSectionData : public WSDK::FMovieSceneChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMovieSceneEventSectionData& operator=(const FMovieSceneEventSectionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFrameNumber> Times{}; // 0x8
        TArray<FEventPayload> KeyValues{}; // 0x18
        uint8 padding_1[0x60]{}; // 0x28

        // Functions.
    };


}
