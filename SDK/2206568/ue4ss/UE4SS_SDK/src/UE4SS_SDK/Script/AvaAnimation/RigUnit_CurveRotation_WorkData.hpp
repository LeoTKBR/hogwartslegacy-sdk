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
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_CurveRotation_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRigUnit_CurveRotation_WorkData& operator=(const FRigUnit_CurveRotation_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> BoneIndices{}; // 0x0
        TArray<float> Angles{}; // 0x10
        TArray<FTransform> BoneLocalTransforms{}; // 0x20
        FName PrimaryCachedSpaceName{}; // 0x30
        int32 PrimaryCachedSpaceIndex{}; // 0x38
        FName SecondaryCachedSpaceName{}; // 0x3C
        int32 SecondaryCachedSpaceIndex{}; // 0x44

        // Functions.
    };


}
