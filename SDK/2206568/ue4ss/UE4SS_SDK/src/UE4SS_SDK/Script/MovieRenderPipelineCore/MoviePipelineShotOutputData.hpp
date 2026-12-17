#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelinePassIdentifier.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineRenderPassOutputData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UMoviePipelineExecutorShot;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMoviePipelineShotOutputData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMoviePipelineShotOutputData& operator=(const FMoviePipelineShotOutputData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UMoviePipelineExecutorShot> Shot{}; // 0x0
        TMap<FMoviePipelinePassIdentifier, FMoviePipelineRenderPassOutputData> RenderPassData{}; // 0x8

        // Functions.
    };


}
