#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameTime.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieScenePlayerStatus.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneSequenceReplProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMovieSceneSequenceReplProperties& operator=(const FMovieSceneSequenceReplProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameTime LastKnownPosition{}; // 0x0
        TEnumAsByte<EMovieScenePlayerStatus::Type> LastKnownStatus{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        int32 LastKnownNumLoops{}; // 0xC

        // Functions.
    };


}
