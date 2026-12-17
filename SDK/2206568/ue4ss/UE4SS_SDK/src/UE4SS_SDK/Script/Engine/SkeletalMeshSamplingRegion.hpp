#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshSamplingRegionBoneFilter.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshSamplingRegionMaterialFilter.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkeletalMeshSamplingRegion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSkeletalMeshSamplingRegion& operator=(const FSkeletalMeshSamplingRegion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        int32 LODIndex{}; // 0x8
        uint8 bSupportUniformlyDistributedSampling : 1{}; // 0xC (0x1)
        uint8 padding_1 : 1{}; // 0xC (0x2)
        uint8 padding_2 : 1{}; // 0xC (0x4)
        uint8 padding_3 : 1{}; // 0xC (0x8)
        uint8 padding_4 : 1{}; // 0xC (0x10)
        uint8 padding_5 : 1{}; // 0xC (0x20)
        uint8 padding_6 : 1{}; // 0xC (0x40)
        uint8 padding_7 : 1{}; // 0xC (0x80)
        uint8 padding_8[0x3]{}; // 0xD
        TArray<FSkeletalMeshSamplingRegionMaterialFilter> MaterialFilters{}; // 0x10
        TArray<FSkeletalMeshSamplingRegionBoneFilter> BoneFilters{}; // 0x20

        // Functions.
    };


}
