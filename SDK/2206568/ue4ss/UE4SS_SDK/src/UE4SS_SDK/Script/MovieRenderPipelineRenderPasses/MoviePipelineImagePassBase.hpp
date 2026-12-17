#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineRenderPass.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineImagePassBase : public WSDK::UMoviePipelineRenderPass
    {
    public:
        // Properties.
        uint8 padding_1[0x80]{}; // 0x48

        // Functions.
    };


}
