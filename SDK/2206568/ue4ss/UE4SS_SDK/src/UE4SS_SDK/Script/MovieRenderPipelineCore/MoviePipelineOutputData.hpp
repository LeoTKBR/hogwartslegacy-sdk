#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineShotOutputData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMoviePipeline;
    class UMoviePipelineExecutorJob;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMoviePipelineOutputData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMoviePipelineOutputData& operator=(const FMoviePipelineOutputData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMoviePipeline* Pipeline{}; // 0x0
        UMoviePipelineExecutorJob* Job{}; // 0x8
        bool bSuccess{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        TArray<FMoviePipelineShotOutputData> ShotData{}; // 0x18

        // Functions.
    };


}
