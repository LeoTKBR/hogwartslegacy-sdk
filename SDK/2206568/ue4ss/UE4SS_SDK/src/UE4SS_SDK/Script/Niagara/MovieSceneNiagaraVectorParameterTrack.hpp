#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/MovieSceneNiagaraParameterTrack.hpp>

namespace WSDK
{
    // Super Size: 0xC0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneNiagaraVectorParameterTrack : public WSDK::UMovieSceneNiagaraParameterTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xC0
        int32 ChannelsUsed{}; // 0xC8
        uint8 padding_2[0x4]{}; // 0xCC

        // Functions.
    };


}
