#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/MovieSceneNiagaraTrack.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariable.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneNiagaraParameterTrack : public WSDK::UMovieSceneNiagaraTrack
    {
    public:
        // Properties.
        FNiagaraVariable Parameter{}; // 0xA0

        // Functions.
    };


}
