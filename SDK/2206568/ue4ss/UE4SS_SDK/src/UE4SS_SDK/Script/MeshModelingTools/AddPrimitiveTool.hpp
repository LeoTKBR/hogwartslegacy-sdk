#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleClickTool.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULastActorInfo;
    class UNewMeshMaterialProperties;
    class UPreviewMesh;
    class UProceduralShapeToolProperties;

    // Super Size: 0x88
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAddPrimitiveTool : public WSDK::USingleClickTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x88
        UProceduralShapeToolProperties* ShapeSettings{}; // 0x90
        UNewMeshMaterialProperties* MaterialProperties{}; // 0x98
        UPreviewMesh* PreviewMesh{}; // 0xA0
        ULastActorInfo* LastGenerated{}; // 0xA8
        FString AssetName{}; // 0xB0
        uint8 padding_2[0x30]{}; // 0xC0

        // Functions.
    };


}
