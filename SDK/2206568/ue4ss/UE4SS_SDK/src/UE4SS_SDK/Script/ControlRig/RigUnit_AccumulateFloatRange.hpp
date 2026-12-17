#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AccumulateFloatRange : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRigUnit_AccumulateFloatRange& operator=(const FRigUnit_AccumulateFloatRange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        float Minimum{}; // 0xC
        float Maximum{}; // 0x10
        float AccumulatedMinimum{}; // 0x14
        float AccumulatedMaximum{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
