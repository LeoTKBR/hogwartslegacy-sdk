#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraAgeUpdateMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSystemSpawnSectionEndBehavior.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSystemSpawnSectionEvaluateBehavior.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSystemSpawnSectionStartBehavior.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneNiagaraSystemSpawnSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        ENiagaraSystemSpawnSectionStartBehavior SectionStartBehavior{}; // 0xE8
        ENiagaraSystemSpawnSectionEvaluateBehavior SectionEvaluateBehavior{}; // 0xEC
        ENiagaraSystemSpawnSectionEndBehavior SectionEndBehavior{}; // 0xF0
        ENiagaraAgeUpdateMode AgeUpdateMode{}; // 0xF4
        uint8 padding_1[0x3]{}; // 0xF5

        // Functions.
    };


}
