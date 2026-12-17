#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UGroupEdgeInsertionProperties;
    class UMeshOpPreviewWithBackgroundCompute;

    // Super Size: 0x88
    // Size: 0x550 (unaligned: 0x550, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UGroupEdgeInsertionTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x88
        UGroupEdgeInsertionProperties* Settings{}; // 0x98
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0xA0
        uint8 padding_2[0x4A8]{}; // 0xA8

        // Functions.
    };


}
