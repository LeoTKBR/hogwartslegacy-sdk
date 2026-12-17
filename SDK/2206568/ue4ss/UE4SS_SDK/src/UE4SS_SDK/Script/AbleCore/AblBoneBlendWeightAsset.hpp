#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Engine/PerBoneBlendWeight.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USkeleton;

    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBoneBlendWeightAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float DefaultBoneWeight{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        USkeleton* Skeleton{}; // 0x38
        TArray<FPerBoneBlendWeight> PerBoneBlendWeights{}; // 0x40
        TArray<FPerBoneBlendWeight> InversePerBoneBlendWeights{}; // 0x50
        FGuid SkeletonGuid{}; // 0x60
        FGuid VirtualBoneGuid{}; // 0x70
        bool bMeshSpaceRotationBlend{}; // 0x80
        bool BlendWeightsDirty{}; // 0x81
        uint8 padding_2[0x6]{}; // 0x82

        // Functions.
    };


}
