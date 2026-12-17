#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>

namespace WSDK
{
    class UCollisionGeometryVisualizationProperties;
    class UMaterialInterface;
    class UPhysicsObjectToolPropertySet;
    class UPreviewGeometry;
    class USetCollisionGeometryToolProperties;

    // Super Size: 0x90
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) USetCollisionGeometryTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        USetCollisionGeometryToolProperties* Settings{}; // 0x90
        UCollisionGeometryVisualizationProperties* VizSettings{}; // 0x98
        UPhysicsObjectToolPropertySet* CollisionProps{}; // 0xA0
        UMaterialInterface* LineMaterial{}; // 0xA8
        UPreviewGeometry* PreviewGeom{}; // 0xB0
        uint8 padding_1[0x108]{}; // 0xB8

        // Functions.
    };


}
