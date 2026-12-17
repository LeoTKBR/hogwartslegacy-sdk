#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x248
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AIsmParent : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMesh* InstancedMesh{}; // 0x248
        bool HierarchicalISM{}; // 0x250
        bool DisableISM{}; // 0x251
        uint8 padding_1[0x6]{}; // 0x252

        // Functions.
    };


}
