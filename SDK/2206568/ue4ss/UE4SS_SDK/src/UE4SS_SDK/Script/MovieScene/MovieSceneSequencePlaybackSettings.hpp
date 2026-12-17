#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceLoopCount.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneSequencePlaybackSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FMovieSceneSequencePlaybackSettings& operator=(const FMovieSceneSequencePlaybackSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bAutoPlay : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x3]{}; // 0x1
        FMovieSceneSequenceLoopCount LoopCount{}; // 0x4
        float PlayRate{}; // 0x8
        float StartTime{}; // 0xC
        uint8 bRandomStartTime : 1{}; // 0x10 (0x1)
        uint8 bRestoreState : 1{}; // 0x10 (0x2)
        uint8 bDisableMovementInput : 1{}; // 0x10 (0x4)
        uint8 bDisableLookAtInput : 1{}; // 0x10 (0x8)
        uint8 bHidePlayer : 1{}; // 0x10 (0x10)
        uint8 bHideHud : 1{}; // 0x10 (0x20)
        uint8 bDisableCameraCuts : 1{}; // 0x10 (0x40)
        uint8 bPauseAtEnd : 1{}; // 0x10 (0x80)
        uint8 padding_9[0x3]{}; // 0x11

        // Functions.
    };


}
