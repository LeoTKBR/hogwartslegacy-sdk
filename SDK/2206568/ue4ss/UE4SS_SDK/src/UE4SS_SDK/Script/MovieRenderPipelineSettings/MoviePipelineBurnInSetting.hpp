#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftClassPath.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineRenderPass.hpp>

namespace WSDK
{
    class UMoviePipelineBurnInWidget;
    class UTextureRenderTarget2D;

    // Super Size: 0x48
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineBurnInSetting : public WSDK::UMoviePipelineRenderPass
    {
    public:
        // Properties.
        FSoftClassPath BurnInClass{}; // 0x48
        bool bCompositeOntoFinalImage{}; // 0x60
        uint8 padding_1[0x2F]{}; // 0x61
        UTextureRenderTarget2D* RenderTarget{}; // 0x90
        UMoviePipelineBurnInWidget* BurnInWidgetInstance{}; // 0x98

        // Functions.
    };


}
