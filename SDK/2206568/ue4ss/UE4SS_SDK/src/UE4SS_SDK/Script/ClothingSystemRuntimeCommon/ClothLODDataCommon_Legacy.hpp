#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothPhysicalMeshData.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothCollisionData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UClothPhysicalMeshDataBase_Legacy;

    // Super Size: 0x28
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UClothLODDataCommon_Legacy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UClothPhysicalMeshDataBase_Legacy* PhysicalMeshData{}; // 0x28
        FClothPhysicalMeshData ClothPhysicalMeshData{}; // 0x30
        FClothCollisionData CollisionData{}; // 0x108
        uint8 padding_1[0x20]{}; // 0x148

        // Functions.
    };


}
