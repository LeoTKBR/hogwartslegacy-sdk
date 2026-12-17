#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/RemeshMeshTool.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UProjectToTargetTool : public WSDK::URemeshMeshTool
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xE8

        // Functions.
    };


}
