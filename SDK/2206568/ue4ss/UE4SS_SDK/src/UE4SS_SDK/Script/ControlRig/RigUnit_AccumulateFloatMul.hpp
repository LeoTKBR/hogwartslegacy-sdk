#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AccumulateFloatMul : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRigUnit_AccumulateFloatMul& operator=(const FRigUnit_AccumulateFloatMul& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Multiplier{}; // 0x8
        float InitialValue{}; // 0xC
        bool bIntegrateDeltaTime{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        float Result{}; // 0x14
        float AccumulatedValue{}; // 0x18
        uint8 padding_2[0x4]{}; // 0x1C

        // Functions.
    };


}
