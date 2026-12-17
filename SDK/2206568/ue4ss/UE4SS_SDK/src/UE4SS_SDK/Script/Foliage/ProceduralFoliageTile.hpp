#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Foliage/ProceduralFoliageInstance.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UProceduralFoliageSpawner;

    // Super Size: 0x28
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralFoliageTile : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UProceduralFoliageSpawner* FoliageSpawner{}; // 0x28
        uint8 padding_1[0xA0]{}; // 0x30
        TArray<FProceduralFoliageInstance> InstancesArray{}; // 0xD0
        uint8 padding_2[0x78]{}; // 0xE0

        // Functions.
    };


}
