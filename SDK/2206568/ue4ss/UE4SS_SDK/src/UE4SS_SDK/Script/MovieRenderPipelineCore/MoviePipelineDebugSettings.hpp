#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineDebugSettings : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        bool bWriteAllSamples{}; // 0x48
        bool bCaptureFramesWithRenderDoc{}; // 0x49
        uint8 padding_1[0x2]{}; // 0x4A
        int32 CaptureFrame{}; // 0x4C
        uint8 padding_2[0x8]{}; // 0x50

        // Functions.
    };


}
