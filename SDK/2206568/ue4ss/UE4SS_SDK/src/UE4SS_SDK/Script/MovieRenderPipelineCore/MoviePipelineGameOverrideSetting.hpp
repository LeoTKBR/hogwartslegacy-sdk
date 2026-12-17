#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/EMoviePipelineTextureStreamingMethod.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AGameModeBase;

    // Super Size: 0x48
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineGameOverrideSetting : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        TSubclassOf<AGameModeBase> GameModeOverride{}; // 0x48
        bool bCinematicQualitySettings{}; // 0x50
        EMoviePipelineTextureStreamingMethod TextureStreaming{}; // 0x51
        bool bUseLODZero{}; // 0x52
        bool bDisableHLODs{}; // 0x53
        bool bUseHighQualityShadows{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55
        int32 ShadowDistanceScale{}; // 0x58
        float ShadowRadiusThreshold{}; // 0x5C
        bool bOverrideViewDistanceScale{}; // 0x60
        uint8 padding_2[0x3]{}; // 0x61
        int32 ViewDistanceScale{}; // 0x64
        bool bFlushGrassStreaming{}; // 0x68
        uint8 padding_3[0xAF]{}; // 0x69

        // Functions.
    };


}
