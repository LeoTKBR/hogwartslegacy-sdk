#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>

namespace WSDK
{
    class UCombineMeshesToolProperties;
    class UOnAcceptHandleSourcesProperties;

    // Super Size: 0x90
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombineMeshesTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        UCombineMeshesToolProperties* BasicProperties{}; // 0x90
        UOnAcceptHandleSourcesProperties* HandleSourceProperties{}; // 0x98
        uint8 padding_1[0x18]{}; // 0xA0

        // Functions.
    };


}
