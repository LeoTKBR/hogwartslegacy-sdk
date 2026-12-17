#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/BaseCreateFromSelectedTool.hpp>

namespace WSDK
{
    class UVoxelProperties;

    // Super Size: 0xF0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseVoxelTool : public WSDK::UBaseCreateFromSelectedTool
    {
    public:
        // Properties.
        UVoxelProperties* VoxProperties{}; // 0xF0
        uint8 padding_1[0x10]{}; // 0xF8

        // Functions.
    };


}
