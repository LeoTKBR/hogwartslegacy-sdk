#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_NoiseVector : public WSDK::FRigUnit_MathBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRigUnit_NoiseVector& operator=(const FRigUnit_NoiseVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Position{}; // 0x8
        FVector Speed{}; // 0x14
        FVector Frequency{}; // 0x20
        float Minimum{}; // 0x2C
        float Maximum{}; // 0x30
        FVector Result{}; // 0x34
        FVector Time{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
