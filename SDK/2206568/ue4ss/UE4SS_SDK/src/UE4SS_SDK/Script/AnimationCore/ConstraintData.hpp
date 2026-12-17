#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/ConstraintDescriptor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FConstraintData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FConstraintData& operator=(const FConstraintData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FConstraintDescriptor Constraint{}; // 0x0
        float weight{}; // 0x10
        bool bMaintainOffset{}; // 0x14
        uint8 padding_1[0xB]{}; // 0x15
        FTransform Offset{}; // 0x20
        FTransform CurrentTransform{}; // 0x50

        // Functions.
    };


}
