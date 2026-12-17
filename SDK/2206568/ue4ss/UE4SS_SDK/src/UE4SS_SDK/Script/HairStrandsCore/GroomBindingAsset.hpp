#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EGroomBindingMeshType.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/GoomBindingGroupInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UGeometryCache;
    class UGroomAsset;
    class USkeletalMesh;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UGroomBindingAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        EGroomBindingMeshType GroomBindingType{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        UGroomAsset* Groom{}; // 0x30
        USkeletalMesh* SourceSkeletalMesh{}; // 0x38
        USkeletalMesh* TargetSkeletalMesh{}; // 0x40
        UGeometryCache* SourceGeometryCache{}; // 0x48
        UGeometryCache* TargetGeometryCache{}; // 0x50
        int32 NumInterpolationPoints{}; // 0x58
        int32 MatchingSection{}; // 0x5C
        TArray<FGoomBindingGroupInfo> GroupInfos{}; // 0x60
        uint8 padding_2[0x40]{}; // 0x70

        // Functions.
    };


}
