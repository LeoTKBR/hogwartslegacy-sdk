#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/MultiSelectionTool.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/TransformMeshesTarget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTransformMeshesToolProperties;

    // Super Size: 0x90
    // Size: 0x140 (unaligned: 0x140, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UTransformMeshesTool : public WSDK::UMultiSelectionTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        UTransformMeshesToolProperties* TransformProps{}; // 0x98
        uint8 padding_2[0x10]{}; // 0xA0
        TArray<FTransformMeshesTarget> ActiveGizmos{}; // 0xB0
        uint8 padding_3[0x80]{}; // 0xC0

        // Functions.
    };


}
