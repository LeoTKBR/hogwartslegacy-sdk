#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/DynamicMeshBrushTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UMeshSelectionEditActions;
    class UMeshSelectionSet;
    class UMeshSelectionToolActionPropertySet;
    class UMeshSelectionToolProperties;

    // Super Size: 0x1F8
    // Size: 0x490 (unaligned: 0x490, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshSelectionTool : public WSDK::UDynamicMeshBrushTool
    {
    public:
        // Properties.
        UMeshSelectionToolProperties* SelectionProps{}; // 0x1F8
        UMeshSelectionEditActions* SelectionActions{}; // 0x200
        UMeshSelectionToolActionPropertySet* EditActions{}; // 0x208
        UMeshSelectionSet* Selection{}; // 0x210
        TArray<AActor*> SpawnedActors{}; // 0x218
        uint8 padding_1[0x268]{}; // 0x228

        // Functions.
    };


}
