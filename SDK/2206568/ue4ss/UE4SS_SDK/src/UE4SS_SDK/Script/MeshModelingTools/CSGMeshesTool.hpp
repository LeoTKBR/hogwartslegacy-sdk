#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/BaseCreateFromSelectedTool.hpp>

namespace WSDK
{
    class UCSGMeshesToolProperties;
    class ULineSetComponent;

    // Super Size: 0xF0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UCSGMeshesTool : public WSDK::UBaseCreateFromSelectedTool
    {
    public:
        // Properties.
        UCSGMeshesToolProperties* CSGProperties{}; // 0xF0
        uint8 padding_1[0x10]{}; // 0xF8
        ULineSetComponent* DrawnLineSet{}; // 0x108
        uint8 padding_2[0x10]{}; // 0x110

        // Functions.
    };


}
