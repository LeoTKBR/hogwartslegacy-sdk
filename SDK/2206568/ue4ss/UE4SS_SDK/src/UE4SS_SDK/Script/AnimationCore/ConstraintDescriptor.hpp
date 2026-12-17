#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/EConstraintType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FConstraintDescriptor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FConstraintDescriptor& operator=(const FConstraintDescriptor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EConstraintType Type{}; // 0x0
        uint8 padding_1[0xF]{}; // 0x1

        // Functions.
    };


}
