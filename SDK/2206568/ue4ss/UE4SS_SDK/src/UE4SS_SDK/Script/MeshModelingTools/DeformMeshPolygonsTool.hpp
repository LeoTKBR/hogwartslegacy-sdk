#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MeshSurfacePointTool.hpp>

namespace WSDK
{
    class UDeformMeshPolygonsTransformProperties;
    class USimpleDynamicMeshComponent;

    // Super Size: 0xC0
    // Size: 0x13C0 (unaligned: 0x13C0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UDeformMeshPolygonsTool : public WSDK::UMeshSurfacePointTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xC0
        USimpleDynamicMeshComponent* DynamicMeshComponent{}; // 0xC8
        UDeformMeshPolygonsTransformProperties* TransformProps{}; // 0xD0
        uint8 padding_2[0x12E8]{}; // 0xD8

        // Functions.
    };


}
