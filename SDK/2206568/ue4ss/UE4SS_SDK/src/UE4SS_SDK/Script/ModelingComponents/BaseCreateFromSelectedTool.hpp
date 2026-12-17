#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBaseCreateFromSelectedHandleSourceProperties;
    class UMeshOpPreviewWithBackgroundCompute;
    class UTransformGizmo;
    class UTransformInputsToolProperties;
    class UTransformProxy;

    // Super Size: 0x90
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseCreateFromSelectedTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        UTransformInputsToolProperties* TransformProperties{}; // 0x98
        UBaseCreateFromSelectedHandleSourceProperties* HandleSourcesProperties{}; // 0xA0
        UMeshOpPreviewWithBackgroundCompute* Preview{}; // 0xA8
        TArray<UTransformProxy*> TransformProxies{}; // 0xB0
        TArray<UTransformGizmo*> TransformGizmos{}; // 0xC0
        TArray<FVector> TransformInitialScales{}; // 0xD0
        uint8 padding_2[0x10]{}; // 0xE0

        // Functions.
    };


}
