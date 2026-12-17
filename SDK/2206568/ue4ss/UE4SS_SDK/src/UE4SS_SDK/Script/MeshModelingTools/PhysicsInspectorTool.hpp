#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCollisionGeometryVisualizationProperties;
    class UMaterialInterface;
    class UPhysicsObjectToolPropertySet;
    class UPreviewGeometry;

    // Super Size: 0x90
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsInspectorTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        UCollisionGeometryVisualizationProperties* VizSettings{}; // 0x90
        TArray<UPhysicsObjectToolPropertySet*> ObjectData{}; // 0x98
        UMaterialInterface* LineMaterial{}; // 0xA8
        TArray<UPreviewGeometry*> PreviewElements{}; // 0xB0
        uint8 padding_1[0x18]{}; // 0xC0

        // Functions.
    };


}
