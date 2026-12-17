#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TransformBaseConstraint.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransformBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTransformBase& operator=(const FTransformBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Node{}; // 0x0
        FTransformBaseConstraint Constraints[2]{}; // 0x8

        // Functions.
    };


}
