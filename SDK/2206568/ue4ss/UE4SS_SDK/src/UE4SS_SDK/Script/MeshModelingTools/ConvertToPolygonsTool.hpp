#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UConvertToPolygonsToolProperties;
    class UPreviewMesh;

    // Super Size: 0x88
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UConvertToPolygonsTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        UConvertToPolygonsToolProperties* Settings{}; // 0x88
        UPreviewMesh* PreviewMesh{}; // 0x90
        uint8 padding_1[0x348]{}; // 0x98

        // Functions.
    };


}
