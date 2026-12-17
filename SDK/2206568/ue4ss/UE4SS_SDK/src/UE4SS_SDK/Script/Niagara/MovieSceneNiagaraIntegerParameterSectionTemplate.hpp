#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneIntegerChannel.hpp>
#include <UE4SS_SDK/Script/Niagara/MovieSceneNiagaraParameterSectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneNiagaraIntegerParameterSectionTemplate : public WSDK::FMovieSceneNiagaraParameterSectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FMovieSceneNiagaraIntegerParameterSectionTemplate& operator=(const FMovieSceneNiagaraIntegerParameterSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneIntegerChannel IntegerChannel{}; // 0x40

        // Functions.
    };


}
