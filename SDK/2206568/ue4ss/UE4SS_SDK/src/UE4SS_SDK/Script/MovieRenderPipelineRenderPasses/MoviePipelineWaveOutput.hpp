#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineOutputBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineWaveOutput : public WSDK::UMoviePipelineOutputBase
    {
    public:
        // Properties.
        FString FileNameFormatOverride{}; // 0x48
        uint8 padding_1[0x60]{}; // 0x58

        // Functions.
    };


}
