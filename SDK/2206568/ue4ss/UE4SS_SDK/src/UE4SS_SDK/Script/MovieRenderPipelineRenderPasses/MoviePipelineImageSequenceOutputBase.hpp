#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineOutputBase.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineImageSequenceOutputBase : public WSDK::UMoviePipelineOutputBase
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x48

        // Functions.
    };


}
