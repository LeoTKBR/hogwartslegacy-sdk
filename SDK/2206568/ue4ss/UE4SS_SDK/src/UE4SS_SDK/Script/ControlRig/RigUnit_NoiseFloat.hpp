#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_NoiseFloat : public WSDK::FRigUnit_MathBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_NoiseFloat& operator=(const FRigUnit_NoiseFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        float Speed{}; // 0xC
        float Frequency{}; // 0x10
        float Minimum{}; // 0x14
        float Maximum{}; // 0x18
        float Result{}; // 0x1C
        float Time{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
