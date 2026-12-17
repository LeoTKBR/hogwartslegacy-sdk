#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveTool.hpp>

namespace WSDK
{
    class UCollectSurfacePathMechanic;
    class UConstructionPlaneMechanic;
    class UDrawPolyPathExtrudeProperties;
    class UDrawPolyPathProperties;
    class UNewMeshMaterialProperties;
    class UPlaneDistanceFromHitMechanic;
    class UPolyEditPreviewMesh;
    class USpatialCurveDistanceMechanic;

    // Super Size: 0x80
    // Size: 0x210 (unaligned: 0x210, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UDrawPolyPathTool : public WSDK::UInteractiveTool
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x80
        UDrawPolyPathProperties* TransformProps{}; // 0xA0
        UDrawPolyPathExtrudeProperties* ExtrudeProperties{}; // 0xA8
        UNewMeshMaterialProperties* MaterialProperties{}; // 0xB0
        uint8 padding_2[0x88]{}; // 0xB8
        UConstructionPlaneMechanic* PlaneMechanic{}; // 0x140
        uint8 padding_3[0xA0]{}; // 0x148
        UPolyEditPreviewMesh* EditPreview{}; // 0x1E8
        UPlaneDistanceFromHitMechanic* ExtrudeHeightMechanic{}; // 0x1F0
        USpatialCurveDistanceMechanic* CurveDistMechanic{}; // 0x1F8
        UCollectSurfacePathMechanic* SurfacePathMechanic{}; // 0x200
        uint8 padding_4[0x8]{}; // 0x208

        // Functions.
    };


}
