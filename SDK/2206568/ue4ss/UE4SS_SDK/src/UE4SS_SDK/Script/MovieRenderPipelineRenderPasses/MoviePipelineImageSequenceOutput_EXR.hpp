#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineRenderPasses/EEXRCompressionFormat.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineRenderPasses/MoviePipelineImageSequenceOutputBase.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineImageSequenceOutput_EXR : public WSDK::UMoviePipelineImageSequenceOutputBase
    {
    public:
        // Properties.
        EEXRCompressionFormat Compression{}; // 0x68
        bool bMultilayer{}; // 0x69
        uint8 padding_1[0x6]{}; // 0x6A

        // Functions.
    };


}
