#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EConstraintOffsetOption.hpp>
#include <UE4SS_SDK/Script/AnimationCore/ETransformConstraintType.hpp>
#include <UE4SS_SDK/Script/AnimationCore/FilterOptionPerAxis.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FConstraint& operator=(const FConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference TargetBone{}; // 0x0
        EConstraintOffsetOption OffsetOption{}; // 0x10
        ETransformConstraintType TransformType{}; // 0x11
        FFilterOptionPerAxis PerAxis{}; // 0x12
        uint8 padding_1[0x7]{}; // 0x15

        // Functions.
    };


}
