#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneChannel.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneCameraShakeSourceTrigger.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneCameraShakeSourceTriggerChannel : public WSDK::FMovieSceneChannel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMovieSceneCameraShakeSourceTriggerChannel& operator=(const FMovieSceneCameraShakeSourceTriggerChannel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFrameNumber> KeyTimes{}; // 0x8
        TArray<FMovieSceneCameraShakeSourceTrigger> KeyValues{}; // 0x18
        uint8 padding_1[0x60]{}; // 0x28

        // Functions.
    };


}
