#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineCore/MoviePipelineRenderPass.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;

    // Super Size: 0x48
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineWidgetRenderer : public WSDK::UMoviePipelineRenderPass
    {
    public:
        // Properties.
        bool bCompositeOntoFinalImage{}; // 0x48
        uint8 padding_1[0x17]{}; // 0x49
        UTextureRenderTarget2D* RenderTarget{}; // 0x60

        // Functions.
    };


}
