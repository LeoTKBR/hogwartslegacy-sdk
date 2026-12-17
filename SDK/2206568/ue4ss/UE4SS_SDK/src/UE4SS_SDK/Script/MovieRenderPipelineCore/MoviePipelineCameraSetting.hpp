#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/EMoviePipelineShutterTiming.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineCameraSetting : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        EMoviePipelineShutterTiming ShutterTiming{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        float OverscanPercentage{}; // 0x4C

        // Functions.
    };


}
