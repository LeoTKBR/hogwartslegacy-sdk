#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineSetting.hpp>
#include <UE4SS_SDK/Script/OpenColorIO/OpenColorIODisplayConfiguration.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineColorSetting : public WSDK::UMoviePipelineSetting
    {
    public:
        // Properties.
        FOpenColorIODisplayConfiguration OCIOConfiguration{}; // 0x48
        bool bDisableToneCurve{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
