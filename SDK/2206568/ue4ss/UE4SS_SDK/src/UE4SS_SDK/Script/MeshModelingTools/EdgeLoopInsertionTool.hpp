#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UEdgeLoopInsertionProperties;
    class UMeshOpPreviewWithBackgroundCompute;

    // Super Size: 0x88
    // Size: 0x500 (unaligned: 0x500, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UEdgeLoopInsertionTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x88
        UEdgeLoopInsertionProperties* Settings{}; // 0x98
        uint8 padding_2[0x260]{}; // 0xA0
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0x300
        uint8 padding_3[0x1F8]{}; // 0x308

        // Functions.
    };


}
