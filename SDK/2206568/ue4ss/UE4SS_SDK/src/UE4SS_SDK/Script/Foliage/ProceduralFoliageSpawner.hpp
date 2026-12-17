#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Foliage/FoliageTypeObject.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UProceduralFoliageSpawner : public RC::Unreal::UObject
    {
    public:
        // Properties.
        int32 RandomSeed{}; // 0x28
        float TileSize{}; // 0x2C
        int32 NumUniqueTiles{}; // 0x30
        float MinimumQuadTreeSize{}; // 0x34
        uint8 padding_1[0x8]{}; // 0x38
        TArray<FFoliageTypeObject> FoliageTypes{}; // 0x40
        uint8 padding_2[0x18]{}; // 0x50

        // Functions.
        void Simulate(int32 NumSteps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Foliage.ProceduralFoliageSpawner:Simulate", 4)
            UE_COPY_PROPERTY_CUSTOM(NumSteps, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
