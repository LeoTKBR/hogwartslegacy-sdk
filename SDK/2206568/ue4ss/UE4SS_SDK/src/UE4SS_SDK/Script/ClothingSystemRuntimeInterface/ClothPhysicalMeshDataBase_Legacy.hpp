#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothVertBoneData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UClothPhysicalMeshDataBase_Legacy : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FVector> Vertices{}; // 0x28
        TArray<FVector> Normals{}; // 0x38
        TArray<uint32> Indices{}; // 0x48
        TArray<float> InverseMasses{}; // 0x58
        TArray<FClothVertBoneData> BoneData{}; // 0x68
        int32 NumFixedVerts{}; // 0x78
        int32 MaxBoneWeights{}; // 0x7C
        TArray<uint32> SelfCollisionIndices{}; // 0x80
        uint8 padding_1[0x50]{}; // 0x90

        // Functions.
    };


}
