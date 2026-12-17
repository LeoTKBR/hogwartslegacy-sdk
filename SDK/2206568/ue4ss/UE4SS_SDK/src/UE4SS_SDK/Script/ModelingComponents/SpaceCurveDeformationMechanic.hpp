#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractionMechanic.hpp>

namespace WSDK
{
    class APreviewGeometryActor;
    class ULineSetComponent;
    class UMouseHoverBehavior;
    class UPointSetComponent;
    class USingleClickInputBehavior;
    class USpaceCurveDeformationMechanicPropertySet;
    class UTransformGizmo;
    class UTransformProxy;

    // Super Size: 0x30
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) USpaceCurveDeformationMechanic : public WSDK::UInteractionMechanic
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x30
        USingleClickInputBehavior* ClickBehavior{}; // 0x40
        UMouseHoverBehavior* HoverBehavior{}; // 0x48
        uint8 padding_2[0x18]{}; // 0x50
        USpaceCurveDeformationMechanicPropertySet* TransformProperties{}; // 0x68
        uint8 padding_3[0xF8]{}; // 0x70
        APreviewGeometryActor* PreviewGeometryActor{}; // 0x168
        UPointSetComponent* RenderPoints{}; // 0x170
        ULineSetComponent* RenderSegments{}; // 0x178
        uint8 padding_4[0x38]{}; // 0x180
        UTransformProxy* PointTransformProxy{}; // 0x1B8
        UTransformGizmo* PointTransformGizmo{}; // 0x1C0
        uint8 padding_5[0xE8]{}; // 0x1C8

        // Functions.
    };


}
