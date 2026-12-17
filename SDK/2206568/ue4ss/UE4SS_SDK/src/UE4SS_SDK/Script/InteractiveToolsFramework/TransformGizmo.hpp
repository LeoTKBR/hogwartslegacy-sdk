#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/EToolContextCoordinateSystem.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveGizmo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGizmoComponentAxisSource;
    class UGizmoConstantFrameAxisSource;
    class UGizmoScaledTransformSource;
    class UGizmoTransformChangeStateTarget;
    class UInteractiveGizmo;
    class UPrimitiveComponent;
    class UTransformProxy;

    // Super Size: 0x38
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UTransformGizmo : public WSDK::UInteractiveGizmo
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        UTransformProxy* ActiveTarget{}; // 0x40
        bool bSnapToWorldGrid{}; // 0x48
        bool bGridSizeIsExplicit{}; // 0x49
        uint8 padding_2[0x2]{}; // 0x4A
        FVector ExplicitGridSize{}; // 0x4C
        bool bRotationGridSizeIsExplicit{}; // 0x58
        uint8 padding_3[0x3]{}; // 0x59
        FRotator ExplicitRotationGridSize{}; // 0x5C
        bool bSnapToWorldRotGrid{}; // 0x68
        bool bUseContextCoordinateSystem{}; // 0x69
        uint8 padding_4[0x2]{}; // 0x6A
        EToolContextCoordinateSystem CurrentCoordinateSystem{}; // 0x6C
        uint8 padding_5[0x90]{}; // 0x70
        TArray<UPrimitiveComponent*> ActiveComponents{}; // 0x100
        TArray<UPrimitiveComponent*> NonuniformScaleComponents{}; // 0x110
        TArray<UInteractiveGizmo*> ActiveGizmos{}; // 0x120
        uint8 padding_6[0x10]{}; // 0x130
        UGizmoConstantFrameAxisSource* CameraAxisSource{}; // 0x140
        UGizmoComponentAxisSource* AxisXSource{}; // 0x148
        UGizmoComponentAxisSource* AxisYSource{}; // 0x150
        UGizmoComponentAxisSource* AxisZSource{}; // 0x158
        UGizmoComponentAxisSource* UnitAxisXSource{}; // 0x160
        UGizmoComponentAxisSource* UnitAxisYSource{}; // 0x168
        UGizmoComponentAxisSource* UnitAxisZSource{}; // 0x170
        UGizmoTransformChangeStateTarget* StateTarget{}; // 0x178
        UGizmoScaledTransformSource* ScaledTransformSource{}; // 0x180
        uint8 padding_7[0x18]{}; // 0x188

        // Functions.
    };


}
