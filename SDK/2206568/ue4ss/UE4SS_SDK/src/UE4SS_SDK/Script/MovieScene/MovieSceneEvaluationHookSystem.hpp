#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEntitySystem.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationHookEventContainer.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationInstanceKey.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneEvaluationHookSystem : public WSDK::UMovieSceneEntitySystem
    {
    public:
        // Properties.
        TMap<FMovieSceneEvaluationInstanceKey, FMovieSceneEvaluationHookEventContainer> PendingEventsByRootInstance{}; // 0x40

        // Functions.
    };


}
