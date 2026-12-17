#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineOutputSetting : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        FDirectoryPath OutputDirectory{}; // 0x48
        FString FileNameFormat{}; // 0x58
        FIntPoint OutputResolution{}; // 0x68
        bool bUseCustomFrameRate{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FFrameRate OutputFrameRate{}; // 0x74
        uint8 padding_2[0x4]{}; // 0x7C
        bool bOverrideExistingOutput{}; // 0x80
        uint8 padding_3[0x3]{}; // 0x81
        int32 HandleFrameCount{}; // 0x84
        int32 OutputFrameStep{}; // 0x88
        bool bUseCustomPlaybackRange{}; // 0x8C
        uint8 padding_4[0x3]{}; // 0x8D
        int32 CustomStartFrame{}; // 0x90
        int32 CustomEndFrame{}; // 0x94
        int32 VersionNumber{}; // 0x98
        bool bAutoVersion{}; // 0x9C
        uint8 padding_5[0x3]{}; // 0x9D
        int32 ZeroPadFrameNumbers{}; // 0xA0
        int32 FrameNumberOffset{}; // 0xA4
        bool bFlushDiskWritesPerShot{}; // 0xA8
        uint8 padding_6[0x7]{}; // 0xA9

        // Functions.
    };


}
