#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleClickTool.hpp>

namespace WSDK
{
    class UAddPatchToolProperties;
    class UNewMeshMaterialProperties;
    class UPreviewMesh;

    // Super Size: 0x88
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UAddPatchTool : public WSDK::USingleClickTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x88
        UAddPatchToolProperties* ShapeSettings{}; // 0x90
        UNewMeshMaterialProperties* MaterialProperties{}; // 0x98
        UPreviewMesh* PreviewMesh{}; // 0xA0
        uint8 padding_2[0x58]{}; // 0xA8

        // Functions.
    };


}
