#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ModelingComponents/BaseCreateFromSelectedTool.hpp>

namespace WSDK
{
    class ULineSetComponent;
    class USelfUnionMeshesToolProperties;

    // Super Size: 0xF0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API USelfUnionMeshesTool : public WSDK::UBaseCreateFromSelectedTool
    {
    public:
        // Properties.
        USelfUnionMeshesToolProperties* Properties{}; // 0xF0
        ULineSetComponent* DrawnLineSet{}; // 0xF8
        uint8 padding_1[0x20]{}; // 0x100

        // Functions.
    };


}
