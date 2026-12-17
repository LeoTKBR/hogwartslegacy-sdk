#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/HierarchicalInstancedStaticMeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0x6C0
    // Size: 0x6C0 (unaligned: 0x6C0, alignment: 0x10)
    class RC_UE4SS_SDK_API URuntimeHierarchicalInstancedStaticMeshComponent : public WSDK::UHierarchicalInstancedStaticMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x6B8

        // Functions.
    };


}
