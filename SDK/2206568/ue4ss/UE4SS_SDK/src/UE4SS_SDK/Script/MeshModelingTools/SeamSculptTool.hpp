#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/DynamicMeshBrushTool.hpp>

namespace WSDK
{
    class UPreviewGeometry;
    class USeamSculptToolProperties;

    // Super Size: 0x1F8
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API USeamSculptTool : public WSDK::UDynamicMeshBrushTool
    {
    public:
        // Properties.
        USeamSculptToolProperties* Settings{}; // 0x1F8
        UPreviewGeometry* PreviewGeom{}; // 0x200
        uint8 padding_1[0xD0]{}; // 0x208

        // Functions.
    };


}
