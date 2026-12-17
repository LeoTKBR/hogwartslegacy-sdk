#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UCollisionGeometryVisualizationProperties;
    class UPhysicsObjectToolPropertySet;
    class UPreviewGeometry;
    class UPreviewMesh;

    // Super Size: 0x88
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UExtractCollisionGeometryTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        UCollisionGeometryVisualizationProperties* VizSettings{}; // 0x88
        UPhysicsObjectToolPropertySet* ObjectProps{}; // 0x90
        UPreviewGeometry* PreviewElements{}; // 0x98
        UPreviewMesh* PreviewMesh{}; // 0xA0
        uint8 padding_1[0x288]{}; // 0xA8

        // Functions.
    };


}
