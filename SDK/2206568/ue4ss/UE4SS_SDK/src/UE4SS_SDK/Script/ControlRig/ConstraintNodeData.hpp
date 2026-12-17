#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/ConstraintOffset.hpp>
#include <UE4SS_SDK/Script/AnimationCore/TransformConstraint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FConstraintNodeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FConstraintNodeData& operator=(const FConstraintNodeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform RelativeParent{}; // 0x0
        FConstraintOffset ConstraintOffset{}; // 0x30
        FName LinkedNode{}; // 0x90
        TArray<FTransformConstraint> Constraints{}; // 0x98
        uint8 padding_1[0x8]{}; // 0xA8

        // Functions.
    };


}
