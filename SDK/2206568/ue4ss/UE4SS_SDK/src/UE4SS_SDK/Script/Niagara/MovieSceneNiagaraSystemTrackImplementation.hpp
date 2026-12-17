#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackImplementation.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraAgeUpdateMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSystemSpawnSectionEndBehavior.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSystemSpawnSectionEvaluateBehavior.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSystemSpawnSectionStartBehavior.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneNiagaraSystemTrackImplementation : public WSDK::FMovieSceneTrackImplementation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMovieSceneNiagaraSystemTrackImplementation& operator=(const FMovieSceneNiagaraSystemTrackImplementation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber SpawnSectionStartFrame{}; // 0x10
        FFrameNumber SpawnSectionEndFrame{}; // 0x14
        ENiagaraSystemSpawnSectionStartBehavior SpawnSectionStartBehavior{}; // 0x18
        ENiagaraSystemSpawnSectionEvaluateBehavior SpawnSectionEvaluateBehavior{}; // 0x1C
        ENiagaraSystemSpawnSectionEndBehavior SpawnSectionEndBehavior{}; // 0x20
        ENiagaraAgeUpdateMode AgeUpdateMode{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25

        // Functions.
    };


}
