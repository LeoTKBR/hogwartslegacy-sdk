#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorLayerUtilities/ActorLayer.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineRenderPasses/MoviePipelineImagePassBase.hpp>
#include <UE4SS_SDK/Script/MovieRenderPipelineRenderPasses/MoviePipelinePostProcessPass.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTextureRenderTarget2D;

    // Super Size: 0xC8
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UMoviePipelineDeferredPassBase : public WSDK::UMoviePipelineImagePassBase
    {
    public:
        // Properties.
        bool bAccumulatorIncludesAlpha{}; // 0xC8
        bool bDisableMultisampleEffects{}; // 0xC9
        bool bUse32BitPostProcessMaterials{}; // 0xCA
        uint8 padding_1[0x5]{}; // 0xCB
        TArray<FMoviePipelinePostProcessPass> AdditionalPostProcessMaterials{}; // 0xD0
        bool bAddDefaultLayer{}; // 0xE0
        uint8 padding_2[0x7]{}; // 0xE1
        TArray<FActorLayer> StencilLayers{}; // 0xE8
        TArray<UMaterialInterface*> ActivePostProcessMaterials{}; // 0xF8
        UMaterialInterface* StencilLayerMaterial{}; // 0x108
        TArray<UTextureRenderTarget2D*> TileRenderTargets{}; // 0x110
        uint8 padding_3[0x50]{}; // 0x120

        // Functions.
    };


}
