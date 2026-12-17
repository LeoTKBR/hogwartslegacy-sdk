#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneChannel.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneActorReferenceKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneActorReferenceData : public WSDK::FMovieSceneChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FMovieSceneActorReferenceData& operator=(const FMovieSceneActorReferenceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFrameNumber> KeyTimes{}; // 0x8
        FMovieSceneActorReferenceKey DefaultValue{}; // 0x18
        TArray<FMovieSceneActorReferenceKey> KeyValues{}; // 0x40
        uint8 padding_1[0x60]{}; // 0x50

        // Functions.
    };


}
