#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshSamplingLODBuiltData.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshSamplingRegionBuiltData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkeletalMeshSamplingBuiltData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSkeletalMeshSamplingBuiltData& operator=(const FSkeletalMeshSamplingBuiltData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSkeletalMeshSamplingLODBuiltData> WholeMeshBuiltData{}; // 0x0
        TArray<FSkeletalMeshSamplingRegionBuiltData> RegionBuiltData{}; // 0x10

        // Functions.
    };


}
