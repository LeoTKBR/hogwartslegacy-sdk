#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineHighResSetting : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        int32 TileCount{}; // 0x48
        float TextureSharpnessBias{}; // 0x4C
        float OverlapRatio{}; // 0x50
        bool bOverrideSubSurfaceScattering{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55
        int32 BurleySampleCount{}; // 0x58
        uint8 padding_2[0x4]{}; // 0x5C

        // Functions.
    };


}
