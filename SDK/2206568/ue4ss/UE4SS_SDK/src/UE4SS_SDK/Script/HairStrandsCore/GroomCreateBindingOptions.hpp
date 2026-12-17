#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EGroomBindingMeshType.hpp>

namespace WSDK
{
    class UGeometryCache;
    class USkeletalMesh;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroomCreateBindingOptions : public RC::Unreal::UObject
    {
    public:
        // Properties.
        EGroomBindingMeshType GroomBindingType{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        USkeletalMesh* SourceSkeletalMesh{}; // 0x30
        USkeletalMesh* TargetSkeletalMesh{}; // 0x38
        UGeometryCache* SourceGeometryCache{}; // 0x40
        UGeometryCache* TargetGeometryCache{}; // 0x48
        int32 NumInterpolationPoints{}; // 0x50
        int32 MatchingSection{}; // 0x54

        // Functions.
    };


}
