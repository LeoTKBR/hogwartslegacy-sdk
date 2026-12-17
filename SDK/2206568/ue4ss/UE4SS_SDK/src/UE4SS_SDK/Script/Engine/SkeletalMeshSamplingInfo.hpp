#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshSamplingBuiltData.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshSamplingRegion.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkeletalMeshSamplingInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSkeletalMeshSamplingInfo& operator=(const FSkeletalMeshSamplingInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSkeletalMeshSamplingRegion> Regions{}; // 0x0
        FSkeletalMeshSamplingBuiltData BuiltData{}; // 0x10

        // Functions.
    };


}
