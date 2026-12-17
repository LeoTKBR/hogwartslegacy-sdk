#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>

namespace WSDK
{
    class UMeshOpPreviewWithBackgroundCompute;
    class UMeshStatisticsProperties;
    class URemeshMeshToolProperties;

    // Super Size: 0x90
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API URemeshMeshTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        URemeshMeshToolProperties* BasicProperties{}; // 0x98
        UMeshStatisticsProperties* MeshStatisticsProperties{}; // 0xA0
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0xA8
        uint8 padding_2[0x38]{}; // 0xB0

        // Functions.
    };


}
