#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UExistingMeshMaterialProperties;
    class UMaterialInstanceDynamic;
    class UMeshOpPreviewWithBackgroundCompute;
    class UTransformGizmo;
    class UTransformProxy;
    class UUVProjectionAdvancedProperties;
    class UUVProjectionToolProperties;

    // Super Size: 0x90
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UUVProjectionTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        UUVProjectionToolProperties* BasicProperties{}; // 0x90
        UUVProjectionAdvancedProperties* AdvancedProperties{}; // 0x98
        UExistingMeshMaterialProperties* MaterialSettings{}; // 0xA0
        TArray<UMeshOpPreviewWithBackgroundCompute*> Previews{}; // 0xA8
        UMaterialInstanceDynamic* CheckerMaterial{}; // 0xB8
        TArray<UTransformGizmo*> TransformGizmos{}; // 0xC0
        TArray<UTransformProxy*> TransformProxies{}; // 0xD0
        uint8 padding_1[0x140]{}; // 0xE0

        // Functions.
    };


}
