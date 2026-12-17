#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_SimBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AccumulateVectorRange : public WSDK::FRigUnit_SimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRigUnit_AccumulateVectorRange& operator=(const FRigUnit_AccumulateVectorRange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x8
        FVector Minimum{}; // 0x14
        FVector Maximum{}; // 0x20
        FVector AccumulatedMinimum{}; // 0x2C
        FVector AccumulatedMaximum{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
