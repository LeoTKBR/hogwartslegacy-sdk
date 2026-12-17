#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_ChainHarmonics_Pendulum
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FRigUnit_ChainHarmonics_Pendulum& operator=(const FRigUnit_ChainHarmonics_Pendulum& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float PendulumStiffness{}; // 0x4
        FVector PendulumGravity{}; // 0x8
        float PendulumBlend{}; // 0x14
        float PendulumDrag{}; // 0x18
        float PendulumMinimum{}; // 0x1C
        float PendulumMaximum{}; // 0x20
        EControlRigAnimEasingType PendulumEase{}; // 0x24
        uint8 padding_2[0x3]{}; // 0x25
        FVector UnwindAxis{}; // 0x28
        float UnwindMinimum{}; // 0x34
        float UnwindMaximum{}; // 0x38

        // Functions.
    };


}
