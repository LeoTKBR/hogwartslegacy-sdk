#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/LookLimits.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_IncrementalRotation_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FRigUnit_IncrementalRotation_WorkData& operator=(const FRigUnit_IncrementalRotation_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> BoneIndices{}; // 0x0
        TArray<FLookLimits> ActualLookRanges{}; // 0x10
        TArray<float> AngleLimits{}; // 0x20
        TArray<float> Angles{}; // 0x30
        TArray<FTransform> BoneLocalTransforms{}; // 0x40
        FName PrimaryCachedSpaceName{}; // 0x50
        int32 PrimaryCachedSpaceIndex{}; // 0x58
        FName SecondaryCachedSpaceName{}; // 0x5C
        int32 SecondaryCachedSpaceIndex{}; // 0x64

        // Functions.
    };


}
