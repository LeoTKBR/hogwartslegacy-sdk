#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FConstraintOffset
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FConstraintOffset& operator=(const FConstraintOffset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Translation{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        FQuat Rotation{}; // 0x10
        FVector Scale{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x2C
        FTransform Parent{}; // 0x30

        // Functions.
    };


}
