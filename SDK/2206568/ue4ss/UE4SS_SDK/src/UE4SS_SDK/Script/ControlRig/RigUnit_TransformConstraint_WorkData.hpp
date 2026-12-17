#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/ConstraintData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_TransformConstraint_WorkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FRigUnit_TransformConstraint_WorkData& operator=(const FRigUnit_TransformConstraint_WorkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FConstraintData> ConstraintData{}; // 0x0
        TMap<int32, int32> ConstraintDataToTargets{}; // 0x10

        // Functions.
    };


}
