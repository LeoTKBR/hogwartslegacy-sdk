#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/BaseVoxelTool.hpp>

namespace WSDK
{
    class UVoxelMorphologyMeshesToolProperties;

    // Super Size: 0x108
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UVoxelMorphologyMeshesTool : public WSDK::UBaseVoxelTool
    {
    public:
        // Properties.
        UVoxelMorphologyMeshesToolProperties* MorphologyProperties{}; // 0x108

        // Functions.
    };


}
