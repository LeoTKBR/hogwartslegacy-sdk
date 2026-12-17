#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UExistingMeshMaterialProperties;
    class ULineSetComponent;
    class UMaterialInterface;
    class UMeshInspectorProperties;
    class UPreviewMesh;

    // Super Size: 0x88
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshInspectorTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        UMeshInspectorProperties* Settings{}; // 0x88
        UExistingMeshMaterialProperties* MaterialSettings{}; // 0x90
        uint8 padding_1[0x8]{}; // 0x98
        UPreviewMesh* PreviewMesh{}; // 0xA0
        ULineSetComponent* DrawnLineSet{}; // 0xA8
        UMaterialInterface* DefaultMaterial{}; // 0xB0
        uint8 padding_2[0x70]{}; // 0xB8

        // Functions.
    };


}
