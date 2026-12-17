#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MeshSurfacePointTool.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/ENonlinearOperationType.hpp>

namespace WSDK
{
    class UGizmoLocalFloatParameterSource;
    class UGizmoTransformChangeStateTarget;
    class UIntervalGizmo;
    class UMeshOpPreviewWithBackgroundCompute;
    class UTransformGizmo;
    class UTransformProxy;

    // Super Size: 0xC0
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UMeshSpaceDeformerTool : public WSDK::UMeshSurfacePointTool
    {
    public:
        // Properties.
        ENonlinearOperationType SelectedOperationType{}; // 0xC0
        uint8 padding_1[0x3]{}; // 0xC1
        float UpperBoundsInterval{}; // 0xC4
        float LowerBoundsInterval{}; // 0xC8
        float ModifierPercent{}; // 0xCC
        bool bSnapToWorldGrid{}; // 0xD0
        uint8 padding_2[0x7]{}; // 0xD1
        UGizmoTransformChangeStateTarget* StateTarget{}; // 0xD8
        uint8 padding_3[0x8]{}; // 0xE0
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0xE8
        uint8 padding_4[0x20]{}; // 0xF0
        FVector GizmoCenter{}; // 0x110
        uint8 padding_5[0x4]{}; // 0x11C
        FQuat GizmoOrientation{}; // 0x120
        UIntervalGizmo* IntervalGizmo{}; // 0x130
        UTransformGizmo* TransformGizmo{}; // 0x138
        UTransformProxy* TransformProxy{}; // 0x140
        UGizmoLocalFloatParameterSource* UpIntervalSource{}; // 0x148
        UGizmoLocalFloatParameterSource* DownIntervalSource{}; // 0x150
        UGizmoLocalFloatParameterSource* ForwardIntervalSource{}; // 0x158
        uint8 padding_6[0x60]{}; // 0x160

        // Functions.
    };


}
