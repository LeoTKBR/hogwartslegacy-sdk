#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/Niagara/MovieSceneNiagaraParameterSectionTemplate.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneNiagaraVectorParameterSectionTemplate : public WSDK::FMovieSceneNiagaraParameterSectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C8;
        }

        FMovieSceneNiagaraVectorParameterSectionTemplate& operator=(const FMovieSceneNiagaraVectorParameterSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneFloatChannel VectorChannels[4]{}; // 0x40
        int32 ChannelsUsed{}; // 0x2C0
        uint8 padding_1[0x4]{}; // 0x2C4

        // Functions.
    };


}
