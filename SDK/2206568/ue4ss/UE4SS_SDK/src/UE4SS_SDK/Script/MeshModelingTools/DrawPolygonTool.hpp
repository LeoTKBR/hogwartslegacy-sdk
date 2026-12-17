#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveTool.hpp>

namespace WSDK
{
    class UDrawPolygonToolSnapProperties;
    class UDrawPolygonToolStandardProperties;
    class UNewMeshMaterialProperties;
    class UPlaneDistanceFromHitMechanic;
    class UPreviewMesh;
    class UTransformGizmo;
    class UTransformProxy;

    // Super Size: 0x80
    // Size: 0x570 (unaligned: 0x570, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UDrawPolygonTool : public WSDK::UInteractiveTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x80
        UDrawPolygonToolStandardProperties* PolygonProperties{}; // 0x88
        UDrawPolygonToolSnapProperties* SnapProperties{}; // 0x90
        UNewMeshMaterialProperties* MaterialProperties{}; // 0x98
        uint8 padding_2[0xB0]{}; // 0xA0
        UPreviewMesh* PreviewMesh{}; // 0x150
        UTransformGizmo* PlaneTransformGizmo{}; // 0x158
        UTransformProxy* PlaneTransformProxy{}; // 0x160
        uint8 padding_3[0x3D8]{}; // 0x168
        UPlaneDistanceFromHitMechanic* HeightMechanic{}; // 0x540
        uint8 padding_4[0x28]{}; // 0x548

        // Functions.
    };


}
