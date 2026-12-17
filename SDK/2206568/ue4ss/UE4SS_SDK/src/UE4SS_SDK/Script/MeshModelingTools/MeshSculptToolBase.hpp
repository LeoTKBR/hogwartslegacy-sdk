#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MeshSurfacePointTool.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UBrushStampIndicator;
    class UMaterialInstanceDynamic;
    class UMeshEditingViewProperties;
    class UMeshSculptBrushOpProps;
    class UPreviewMesh;
    class USculptBrushProperties;
    class UTransformGizmo;
    class UTransformProxy;
    class UWorkPlaneProperties;

    // Super Size: 0xC0
    // Size: 0x9E0 (unaligned: 0x9D8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UMeshSculptToolBase : public WSDK::UMeshSurfacePointTool
    {
    public:
        // Properties.
        USculptBrushProperties* BrushProperties{}; // 0xC0
        UWorkPlaneProperties* GizmoProperties{}; // 0xC8
        uint8 padding_1[0xE0]{}; // 0xD0
        TMap<int32, UMeshSculptBrushOpProps*> BrushOpPropSets{}; // 0x1B0
        uint8 padding_2[0x50]{}; // 0x200
        TMap<int32, UMeshSculptBrushOpProps*> SecondaryBrushOpPropSets{}; // 0x250
        uint8 padding_3[0x5D0]{}; // 0x2A0
        UMeshEditingViewProperties* ViewProperties{}; // 0x870
        UMaterialInstanceDynamic* ActiveOverrideMaterial{}; // 0x878
        UBrushStampIndicator* BrushIndicator{}; // 0x880
        UMaterialInstanceDynamic* BrushIndicatorMaterial{}; // 0x888
        UPreviewMesh* BrushIndicatorMesh{}; // 0x890
        UTransformGizmo* PlaneTransformGizmo{}; // 0x898
        UTransformProxy* PlaneTransformProxy{}; // 0x8A0
        uint8 padding_4[0x130]{}; // 0x8A8

        // Functions.
    };
    #pragma pack(pop)


}
