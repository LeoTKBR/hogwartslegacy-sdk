#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineExecutorBase.hpp>

namespace WSDK
{
    class UMoviePipeline;
    class UMoviePipelineQueue;

    // Super Size: 0x108
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineLinearExecutorBase : public WSDK::UMoviePipelineExecutorBase
    {
    public:
        // Properties.
        UMoviePipelineQueue* Queue{}; // 0x108
        UMoviePipeline* ActiveMoviePipeline{}; // 0x110
        uint8 padding_1[0x18]{}; // 0x118

        // Functions.
    };


}
