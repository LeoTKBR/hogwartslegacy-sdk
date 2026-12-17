#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AccumulateVectorMul : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_AccumulateVectorMul& operator=(const FRigUnit_AccumulateVectorMul& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Multiplier{}; // 0x8
        FVector InitialValue{}; // 0x14
        bool bIntegrateDeltaTime{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21
        FVector Result{}; // 0x24
        FVector AccumulatedValue{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
