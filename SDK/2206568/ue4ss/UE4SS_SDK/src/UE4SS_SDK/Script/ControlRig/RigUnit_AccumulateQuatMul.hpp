#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_AccumulateQuatMul : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FRigUnit_AccumulateQuatMul& operator=(const FRigUnit_AccumulateQuatMul& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FQuat Multiplier{}; // 0x10
        FQuat InitialValue{}; // 0x20
        bool bFlipOrder{}; // 0x30
        bool bIntegrateDeltaTime{}; // 0x31
        uint8 padding_2[0xE]{}; // 0x32
        FQuat Result{}; // 0x40
        FQuat AccumulatedValue{}; // 0x50

        // Functions.
    };


}
