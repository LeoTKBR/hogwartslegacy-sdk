#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/Niagara/MovieSceneNiagaraParameterSectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneNiagaraFloatParameterSectionTemplate : public WSDK::FMovieSceneNiagaraParameterSectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FMovieSceneNiagaraFloatParameterSectionTemplate& operator=(const FMovieSceneNiagaraFloatParameterSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneFloatChannel FloatChannel{}; // 0x40

        // Functions.
    };


}
