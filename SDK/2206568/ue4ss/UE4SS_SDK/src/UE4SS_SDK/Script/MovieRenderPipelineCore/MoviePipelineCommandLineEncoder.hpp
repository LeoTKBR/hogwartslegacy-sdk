#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/EMoviePipelineEncodeQuality.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineCommandLineEncoder : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        FString FileNameFormatOverride{}; // 0x48
        EMoviePipelineEncodeQuality Quality{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59
        FString AdditionalCommandLineArgs{}; // 0x60
        bool bDeleteSourceFiles{}; // 0x70
        bool bSkipEncodeOnRenderCanceled{}; // 0x71
        uint8 padding_2[0x16]{}; // 0x72

        // Functions.
    };


}
