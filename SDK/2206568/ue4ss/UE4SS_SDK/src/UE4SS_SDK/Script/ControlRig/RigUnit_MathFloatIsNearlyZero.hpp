#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathFloatBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathFloatIsNearlyZero : public WSDK::FRigUnit_MathFloatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FRigUnit_MathFloatIsNearlyZero& operator=(const FRigUnit_MathFloatIsNearlyZero& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        float Tolerance{}; // 0xC
        bool Result{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11

        // Functions.
    };


}
