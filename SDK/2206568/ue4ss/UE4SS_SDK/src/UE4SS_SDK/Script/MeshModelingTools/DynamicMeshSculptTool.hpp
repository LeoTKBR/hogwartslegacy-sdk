#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MeshSurfacePointTool.hpp>

namespace WSDK
{
    class UBrushRemeshProperties;
    class UBrushSculptProperties;
    class UBrushStampIndicator;
    class UDynamicSculptToolActions;
    class UFixedPlaneBrushProperties;
    class UKelvinBrushProperties;
    class UMaterialInstanceDynamic;
    class UMeshEditingViewProperties;
    class UOctreeDynamicMeshComponent;
    class UPreviewMesh;
    class USculptBrushProperties;
    class USculptMaxBrushProperties;
    class UTransformGizmo;
    class UTransformProxy;

    // Super Size: 0xC0
    // Size: 0xD20 (unaligned: 0xD20, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UDynamicMeshSculptTool : public WSDK::UMeshSurfacePointTool
    {
    public:
        // Properties.
        USculptBrushProperties* BrushProperties{}; // 0xC0
        UBrushSculptProperties* SculptProperties{}; // 0xC8
        USculptMaxBrushProperties* SculptMaxBrushProperties{}; // 0xD0
        UKelvinBrushProperties* KelvinBrushProperties{}; // 0xD8
        UBrushRemeshProperties* RemeshProperties{}; // 0xE0
        UFixedPlaneBrushProperties* GizmoProperties{}; // 0xE8
        UMeshEditingViewProperties* ViewProperties{}; // 0xF0
        UDynamicSculptToolActions* SculptToolActions{}; // 0xF8
        uint8 padding_1[0x40]{}; // 0x100
        UBrushStampIndicator* BrushIndicator{}; // 0x140
        UMaterialInstanceDynamic* BrushIndicatorMaterial{}; // 0x148
        UPreviewMesh* BrushIndicatorMesh{}; // 0x150
        UOctreeDynamicMeshComponent* DynamicMeshComponent{}; // 0x158
        UMaterialInstanceDynamic* ActiveOverrideMaterial{}; // 0x160
        uint8 padding_2[0xBA0]{}; // 0x168
        UTransformGizmo* PlaneTransformGizmo{}; // 0xD08
        UTransformProxy* PlaneTransformProxy{}; // 0xD10
        uint8 padding_3[0x8]{}; // 0xD18

        // Functions.
    };


}
