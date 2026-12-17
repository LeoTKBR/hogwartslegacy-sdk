#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEditNormalsAdvancedProperties;
    class UEditNormalsToolProperties;
    class UMeshOpPreviewWithBackgroundCompute;

    // Super Size: 0x90
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UEditNormalsTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        UEditNormalsToolProperties* BasicProperties{}; // 0x90
        UEditNormalsAdvancedProperties* AdvancedProperties{}; // 0x98
        TArray<UMeshOpPreviewWithBackgroundCompute*> Previews{}; // 0xA0
        uint8 padding_1[0x50]{}; // 0xB0

        // Functions.
    };


}
