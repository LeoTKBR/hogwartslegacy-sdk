#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPoseSnapshot
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPoseSnapshot& operator=(const FPoseSnapshot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FTransform> LocalTransforms{}; // 0x0
        TArray<FName> BoneNames{}; // 0x10
        FName SkeletalMeshName{}; // 0x20
        FName SnapshotName{}; // 0x28
        bool bIsValid{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31

        // Functions.
    };


}
