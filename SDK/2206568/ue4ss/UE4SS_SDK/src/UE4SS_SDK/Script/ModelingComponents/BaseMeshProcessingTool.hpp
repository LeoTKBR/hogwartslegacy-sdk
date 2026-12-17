#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UMeshOpPreviewWithBackgroundCompute;

    // Super Size: 0x88
    // Size: 0x400 (unaligned: 0x400, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UBaseMeshProcessingTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x88
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0xB0
        uint8 padding_2[0x348]{}; // 0xB8

        // Functions.
    };


}
