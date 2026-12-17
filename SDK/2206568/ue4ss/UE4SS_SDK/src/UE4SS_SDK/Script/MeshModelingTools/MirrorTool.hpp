#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UConstructionPlaneMechanic;
    class UDynamicMeshReplacementChangeTarget;
    class UMeshOpPreviewWithBackgroundCompute;
    class UMirrorToolActionPropertySet;
    class UMirrorToolProperties;

    // Super Size: 0x90
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UMirrorTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        UMirrorToolProperties* Settings{}; // 0x98
        UMirrorToolActionPropertySet* ToolActions{}; // 0xA0
        TArray<UDynamicMeshReplacementChangeTarget*> MeshesToMirror{}; // 0xA8
        TArray<UMeshOpPreviewWithBackgroundCompute*> Previews{}; // 0xB8
        uint8 padding_2[0x48]{}; // 0xC8
        UConstructionPlaneMechanic* PlaneMechanic{}; // 0x110
        uint8 padding_3[0x20]{}; // 0x118

        // Functions.
    };


}
