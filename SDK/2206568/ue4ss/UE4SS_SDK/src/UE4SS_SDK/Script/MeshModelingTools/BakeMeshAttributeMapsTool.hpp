#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>

namespace WSDK
{
    class UBakeMeshAttributeMapsToolProperties;
    class UBakedCurvatureMapToolProperties;
    class UBakedNormalMapToolProperties;
    class UBakedOcclusionMapToolProperties;
    class UBakedOcclusionMapVisualizationProperties;
    class UBakedTexture2DImageProperties;
    class UMaterialInstanceDynamic;
    class UTexture2D;

    // Super Size: 0x90
    // Size: 0x4F8 (unaligned: 0x4F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBakeMeshAttributeMapsTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        UBakeMeshAttributeMapsToolProperties* Settings{}; // 0x90
        UBakedNormalMapToolProperties* NormalMapProps{}; // 0x98
        UBakedOcclusionMapToolProperties* OcclusionMapProps{}; // 0xA0
        UBakedCurvatureMapToolProperties* CurvatureMapProps{}; // 0xA8
        UBakedTexture2DImageProperties* Texture2DProps{}; // 0xB0
        UBakedOcclusionMapVisualizationProperties* VisualizationProps{}; // 0xB8
        uint8 padding_1[0x10]{}; // 0xC0
        UMaterialInstanceDynamic* PreviewMaterial{}; // 0xD0
        UMaterialInstanceDynamic* BentNormalPreviewMaterial{}; // 0xD8
        uint8 padding_2[0x360]{}; // 0xE0
        UTexture2D* CachedNormalMap{}; // 0x440
        uint8 padding_3[0x28]{}; // 0x448
        UTexture2D* CachedOcclusionMap{}; // 0x470
        UTexture2D* CachedBentNormalMap{}; // 0x478
        uint8 padding_4[0x28]{}; // 0x480
        UTexture2D* CachedCurvatureMap{}; // 0x4A8
        uint8 padding_5[0x10]{}; // 0x4B0
        UTexture2D* CachedMeshPropertyMap{}; // 0x4C0
        uint8 padding_6[0x10]{}; // 0x4C8
        UTexture2D* CachedTexture2DImageMap{}; // 0x4D8
        UTexture2D* EmptyNormalMap{}; // 0x4E0
        UTexture2D* EmptyColorMapBlack{}; // 0x4E8
        UTexture2D* EmptyColorMapWhite{}; // 0x4F0

        // Functions.
    };


}
