#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    class UPolygonSelectionMechanic;
    class USingleClickInputBehavior;

    // Super Size: 0x88
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshBoundaryToolBase : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0xB0]{}; // 0x88
        UPolygonSelectionMechanic* SelectionMechanic{}; // 0x138
        USingleClickInputBehavior* LoopSelectClickBehavior{}; // 0x140
        uint8 padding_2[0x8]{}; // 0x148

        // Functions.
    };


}
