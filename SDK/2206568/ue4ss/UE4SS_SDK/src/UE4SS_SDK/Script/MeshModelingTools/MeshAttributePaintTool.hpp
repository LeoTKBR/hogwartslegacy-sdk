#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/DynamicMeshBrushTool.hpp>

namespace WSDK
{
    class UMeshAttributePaintToolProperties;

    // Super Size: 0x1F8
    // Size: 0x610 (unaligned: 0x610, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UMeshAttributePaintTool : public WSDK::UDynamicMeshBrushTool
    {
    public:
        // Properties.
        UMeshAttributePaintToolProperties* AttribProps{}; // 0x1F8
        uint8 padding_1[0x410]{}; // 0x200

        // Functions.
    };


}
