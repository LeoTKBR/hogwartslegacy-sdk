#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathVectorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathVectorIsNearlyEqual : public WSDK::FRigUnit_MathVectorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_MathVectorIsNearlyEqual& operator=(const FRigUnit_MathVectorIsNearlyEqual& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector A{}; // 0x8
        FVector b{}; // 0x14
        float Tolerance{}; // 0x20
        bool Result{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25

        // Functions.
    };


}
