#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MeshSurfacePointTool.hpp>

namespace WSDK
{
    class UCollectSurfacePathMechanic;
    class UEditMeshPolygonsToolActions;
    class UEditMeshPolygonsToolActions_Triangles;
    class UEditMeshPolygonsToolEdgeActions;
    class UEditMeshPolygonsToolEdgeActions_Triangles;
    class UEditMeshPolygonsToolUVActions;
    class UMultiTransformer;
    class UPlaneDistanceFromHitMechanic;
    class UPolyEditCommonProperties;
    class UPolyEditCutProperties;
    class UPolyEditExtrudeProperties;
    class UPolyEditInsetProperties;
    class UPolyEditOffsetProperties;
    class UPolyEditOutsetProperties;
    class UPolyEditPreviewMesh;
    class UPolyEditSetUVProperties;
    class UPolygonSelectionMechanic;
    class USimpleDynamicMeshComponent;
    class USpatialCurveDistanceMechanic;

    // Super Size: 0xC0
    // Size: 0x7D0 (unaligned: 0x7D0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UEditMeshPolygonsTool : public WSDK::UMeshSurfacePointTool
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xC0
        USimpleDynamicMeshComponent* DynamicMeshComponent{}; // 0xD0
        UPolyEditCommonProperties* CommonProps{}; // 0xD8
        UEditMeshPolygonsToolActions* EditActions{}; // 0xE0
        UEditMeshPolygonsToolActions_Triangles* EditActions_Triangles{}; // 0xE8
        UEditMeshPolygonsToolEdgeActions* EditEdgeActions{}; // 0xF0
        UEditMeshPolygonsToolEdgeActions_Triangles* EditEdgeActions_Triangles{}; // 0xF8
        UEditMeshPolygonsToolUVActions* EditUVActions{}; // 0x100
        UPolyEditExtrudeProperties* ExtrudeProperties{}; // 0x108
        UPolyEditOffsetProperties* OffsetProperties{}; // 0x110
        UPolyEditInsetProperties* InsetProperties{}; // 0x118
        UPolyEditOutsetProperties* OutsetProperties{}; // 0x120
        UPolyEditCutProperties* CutProperties{}; // 0x128
        UPolyEditSetUVProperties* SetUVProperties{}; // 0x130
        UPolygonSelectionMechanic* SelectionMechanic{}; // 0x138
        uint8 padding_2[0x8]{}; // 0x140
        UMultiTransformer* MultiTransformer{}; // 0x148
        uint8 padding_3[0x350]{}; // 0x150
        UPolyEditPreviewMesh* EditPreview{}; // 0x4A0
        uint8 padding_4[0x8]{}; // 0x4A8
        UPlaneDistanceFromHitMechanic* ExtrudeHeightMechanic{}; // 0x4B0
        USpatialCurveDistanceMechanic* CurveDistMechanic{}; // 0x4B8
        UCollectSurfacePathMechanic* SurfacePathMechanic{}; // 0x4C0
        uint8 padding_5[0x308]{}; // 0x4C8

        // Functions.
    };


}
