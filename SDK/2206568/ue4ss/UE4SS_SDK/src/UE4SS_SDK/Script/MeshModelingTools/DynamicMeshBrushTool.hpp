#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/BaseBrushTool.hpp>

namespace WSDK
{
    class UPreviewMesh;

    // Super Size: 0x1B8
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicMeshBrushTool : public WSDK::UBaseBrushTool
    {
    public:
        // Properties.
        UPreviewMesh* PreviewMesh{}; // 0x1B8
        uint8 padding_1[0x38]{}; // 0x1C0

        // Functions.
    };


}
