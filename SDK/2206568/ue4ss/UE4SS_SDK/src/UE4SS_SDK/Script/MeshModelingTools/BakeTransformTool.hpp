#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>

namespace WSDK
{
    class UBakeTransformToolProperties;

    // Super Size: 0x90
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBakeTransformTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        UBakeTransformToolProperties* BasicProperties{}; // 0x90
        uint8 padding_1[0x20]{}; // 0x98

        // Functions.
    };


}
