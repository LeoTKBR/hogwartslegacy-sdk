#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/Niagara/MovieSceneNiagaraParameterSectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneNiagaraColorParameterSectionTemplate : public WSDK::FMovieSceneNiagaraParameterSectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C0;
        }

        FMovieSceneNiagaraColorParameterSectionTemplate& operator=(const FMovieSceneNiagaraColorParameterSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneFloatChannel RedChannel{}; // 0x40
        FMovieSceneFloatChannel GreenChannel{}; // 0xE0
        FMovieSceneFloatChannel BlueChannel{}; // 0x180
        FMovieSceneFloatChannel AlphaChannel{}; // 0x220

        // Functions.
    };


}
