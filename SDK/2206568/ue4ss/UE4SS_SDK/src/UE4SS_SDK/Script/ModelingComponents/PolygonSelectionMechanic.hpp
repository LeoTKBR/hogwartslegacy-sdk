#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractionMechanic.hpp>

namespace WSDK
{
    class APreviewGeometryActor;
    class UMaterialInterface;
    class UPolygonSelectionMechanicProperties;
    class UTriangleSetComponent;

    // Super Size: 0x30
    // Size: 0x830 (unaligned: 0x830, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UPolygonSelectionMechanic : public WSDK::UInteractionMechanic
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x30
        UPolygonSelectionMechanicProperties* Properties{}; // 0x50
        uint8 padding_2[0x4C8]{}; // 0x58
        APreviewGeometryActor* PreviewGeometryActor{}; // 0x520
        UTriangleSetComponent* DrawnTriangleSetComponent{}; // 0x528
        uint8 padding_3[0x50]{}; // 0x530
        UMaterialInterface* HighlightedFaceMaterial{}; // 0x580
        uint8 padding_4[0x2A8]{}; // 0x588

        // Functions.
    };


}
