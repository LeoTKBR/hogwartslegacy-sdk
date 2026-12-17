#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveGizmo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGizmoComponentAxisSource;
    class UGizmoTransformChangeStateTarget;
    class UInteractiveGizmo;
    class UPrimitiveComponent;
    class UTransformProxy;

    // Super Size: 0x38
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UIntervalGizmo : public WSDK::UInteractiveGizmo
    {
    public:
        // Properties.
        UGizmoTransformChangeStateTarget* StateTarget{}; // 0x38
        uint8 padding_1[0x10]{}; // 0x40
        UTransformProxy* TransformProxy{}; // 0x50
        TArray<UPrimitiveComponent*> ActiveComponents{}; // 0x58
        TArray<UInteractiveGizmo*> ActiveGizmos{}; // 0x68
        uint8 padding_2[0x18]{}; // 0x78
        UGizmoComponentAxisSource* AxisYSource{}; // 0x90
        UGizmoComponentAxisSource* AxisZSource{}; // 0x98
        uint8 padding_3[0x90]{}; // 0xA0

        // Functions.
    };


}
