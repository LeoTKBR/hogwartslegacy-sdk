#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothTetherData.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/PointWeightMap.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothVertBoneData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothPhysicalMeshData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FClothPhysicalMeshData& operator=(const FClothPhysicalMeshData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FVector> Vertices{}; // 0x0
        TArray<FVector> Normals{}; // 0x10
        TArray<uint32> Indices{}; // 0x20
        TMap<uint32, FPointWeightMap> WeightMaps{}; // 0x30
        TArray<float> InverseMasses{}; // 0x80
        TArray<FClothVertBoneData> BoneData{}; // 0x90
        TArray<uint32> SelfCollisionIndices{}; // 0xA0
        FClothTetherData EuclideanTethers{}; // 0xB0
        FClothTetherData GeodesicTethers{}; // 0xC0
        int32 MaxBoneWeights{}; // 0xD0
        int32 NumFixedVerts{}; // 0xD4

        // Functions.
    };


}
