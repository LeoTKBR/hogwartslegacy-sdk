#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineLinearExecutorBase.hpp>

namespace WSDK
{
    // Super Size: 0x130
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineInProcessExecutor : public WSDK::UMoviePipelineLinearExecutorBase
    {
    public:
        // Properties.
        bool bUseCurrentLevel{}; // 0x130
        uint8 padding_1[0x37]{}; // 0x131

        // Functions.
    };


}
