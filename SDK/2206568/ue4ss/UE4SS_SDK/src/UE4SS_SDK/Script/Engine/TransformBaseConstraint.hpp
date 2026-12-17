#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RigTransformConstraint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTransformBaseConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FTransformBaseConstraint& operator=(const FTransformBaseConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FRigTransformConstraint> TransformConstraints{}; // 0x0

        // Functions.
    };


}
