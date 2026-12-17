#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/ConstraintDescription.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTransformConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTransformConstraint& operator=(const FTransformConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FConstraintDescription Operator{}; // 0x0
        uint8 padding_1[0x3]{}; // 0xD
        FName SourceNode{}; // 0x10
        FName TargetNode{}; // 0x18
        float weight{}; // 0x20
        bool bMaintainOffset{}; // 0x24
        uint8 padding_2[0x3]{}; // 0x25

        // Functions.
    };


}
