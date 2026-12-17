#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditableMesh/EditableMeshAdapter.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableStaticMeshAdapter : public WSDK::UEditableMeshAdapter
    {
    public:
        // Properties.
        UStaticMesh* StaticMesh{}; // 0x28
        UStaticMesh* OriginalStaticMesh{}; // 0x30
        int32 StaticMeshLODIndex{}; // 0x38
        uint8 padding_1[0xA4]{}; // 0x3C

        // Functions.
    };


}
