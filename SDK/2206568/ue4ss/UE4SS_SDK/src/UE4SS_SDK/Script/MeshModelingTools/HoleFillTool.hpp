#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UHoleFillStatisticsProperties;
    class UHoleFillToolActions;
    class UHoleFillToolProperties;
    class UMeshOpPreviewWithBackgroundCompute;
    class UPolygonSelectionMechanic;
    class USmoothHoleFillProperties;

    // Super Size: 0x88
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoleFillTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x88
        USmoothHoleFillProperties* SmoothHoleFillProperties{}; // 0x98
        UHoleFillToolProperties* Properties{}; // 0xA0
        UHoleFillToolActions* Actions{}; // 0xA8
        UHoleFillStatisticsProperties* Statistics{}; // 0xB0
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0xB8
        UPolygonSelectionMechanic* SelectionMechanic{}; // 0xC0
        uint8 padding_2[0x118]{}; // 0xC8

        // Functions.
    };


}
