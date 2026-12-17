#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MeshSurfacePointTool.hpp>

namespace WSDK
{
    class UExistingMeshMaterialProperties;
    class UMaterialInstanceDynamic;
    class UMultiTransformer;
    class UPolygonSelectionMechanic;
    class USimpleDynamicMeshComponent;

    // Super Size: 0xC0
    // Size: 0x380 (unaligned: 0x380, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UEditUVIslandsTool : public WSDK::UMeshSurfacePointTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xC0
        UExistingMeshMaterialProperties* MaterialSettings{}; // 0xC8
        UMaterialInstanceDynamic* CheckerMaterial{}; // 0xD0
        USimpleDynamicMeshComponent* DynamicMeshComponent{}; // 0xD8
        UPolygonSelectionMechanic* SelectionMechanic{}; // 0xE0
        uint8 padding_2[0x8]{}; // 0xE8
        UMultiTransformer* MultiTransformer{}; // 0xF0
        uint8 padding_3[0x288]{}; // 0xF8

        // Functions.
    };


}
