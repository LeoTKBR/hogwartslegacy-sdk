#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMeshOpPreviewWithBackgroundCompute;
    class UPreviewMesh;
    class URemoveOccludedTrianglesAdvancedProperties;
    class URemoveOccludedTrianglesToolProperties;

    // Super Size: 0x90
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) URemoveOccludedTrianglesTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        URemoveOccludedTrianglesToolProperties* BasicProperties{}; // 0x90
        URemoveOccludedTrianglesAdvancedProperties* AdvancedProperties{}; // 0x98
        TArray<UMeshOpPreviewWithBackgroundCompute*> Previews{}; // 0xA0
        TArray<UPreviewMesh*> PreviewCopies{}; // 0xB0
        uint8 padding_1[0x90]{}; // 0xC0

        // Functions.
    };


}
