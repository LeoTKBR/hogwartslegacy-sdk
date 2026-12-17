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
    class UTransformGizmo;
    class UTransformProxy;

    // Super Size: 0x30
    // Size: 0x650 (unaligned: 0x650, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UCurveControlPointsMechanic : public WSDK::UInteractionMechanic
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x30
        USingleClickInputBehavior* ClickBehavior{}; // 0x40
        UMouseHoverBehavior* HoverBehavior{}; // 0x48
        uint8 padding_2[0x498]{}; // 0x50
        APreviewGeometryActor* PreviewGeometryActor{}; // 0x4E8
        UPointSetComponent* DrawnControlPoints{}; // 0x4F0
        ULineSetComponent* DrawnControlSegments{}; // 0x4F8
        UPointSetComponent* PreviewPoint{}; // 0x500
        ULineSetComponent* PreviewSegment{}; // 0x508
        uint8 padding_3[0x78]{}; // 0x510
        UTransformProxy* PointTransformProxy{}; // 0x588
        UTransformGizmo* PointTransformGizmo{}; // 0x590
        uint8 padding_4[0xB8]{}; // 0x598

        // Functions.
    };


}
