#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveTool.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USingleSelectionTool : public WSDK::UInteractiveTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x80

        // Functions.
    };


}
