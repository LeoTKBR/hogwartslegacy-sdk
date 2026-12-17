#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/SingleSelectionTool.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeldMeshEdgesTool : public WSDK::USingleSelectionTool
    {
    public:
        // Properties.
        float Tolerance{}; // 0x88
        bool bOnlyUnique{}; // 0x8C
        uint8 padding_1[0x273]{}; // 0x8D

        // Functions.
    };


}
