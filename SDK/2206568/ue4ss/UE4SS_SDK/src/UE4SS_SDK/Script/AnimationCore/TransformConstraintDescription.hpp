#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/ConstraintDescriptionEx.hpp>
#include <UE4SS_SDK/Script/AnimationCore/ETransformConstraintType.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransformConstraintDescription : public WSDK::FConstraintDescriptionEx
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FTransformConstraintDescription& operator=(const FTransformConstraintDescription& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ETransformConstraintType TransformType{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
