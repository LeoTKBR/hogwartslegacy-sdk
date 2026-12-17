#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveTool.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiSelectionTool : public WSDK::UInteractiveTool
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x80

        // Functions.
    };


}
