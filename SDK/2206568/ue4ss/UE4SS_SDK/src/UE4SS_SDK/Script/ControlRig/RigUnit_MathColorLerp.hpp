#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathColorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathColorLerp : public WSDK::FRigUnit_MathColorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_MathColorLerp& operator=(const FRigUnit_MathColorLerp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor A{}; // 0x8
        FLinearColor b{}; // 0x18
        float T{}; // 0x28
        FLinearColor Result{}; // 0x2C
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
