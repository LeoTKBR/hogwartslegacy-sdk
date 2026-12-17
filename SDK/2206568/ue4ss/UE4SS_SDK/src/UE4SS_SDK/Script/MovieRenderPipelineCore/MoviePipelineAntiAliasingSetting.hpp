#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAntiAliasingMethod.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineAntiAliasingSetting : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        int32 SpatialSampleCount{}; // 0x48
        int32 TemporalSampleCount{}; // 0x4C
        bool bOverrideAntiAliasing{}; // 0x50
        TEnumAsByte<EAntiAliasingMethod> AntiAliasingMethod{}; // 0x51
        uint8 padding_1[0x2]{}; // 0x52
        int32 RenderWarmUpCount{}; // 0x54
        bool bUseCameraCutForWarmUp{}; // 0x58
        uint8 padding_2[0x3]{}; // 0x59
        int32 EngineWarmUpCount{}; // 0x5C
        bool bRenderWarmUpFrames{}; // 0x60
        uint8 padding_3[0x7]{}; // 0x61

        // Functions.
    };


}
