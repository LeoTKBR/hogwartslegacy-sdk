#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneCameraShakeSourceTrigger.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneCameraShakeSourceTriggerSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMovieSceneCameraShakeSourceTriggerSectionTemplate& operator=(const FMovieSceneCameraShakeSourceTriggerSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FFrameNumber> TriggerTimes{}; // 0x20
        TArray<FMovieSceneCameraShakeSourceTrigger> TriggerValues{}; // 0x30

        // Functions.
    };


}
