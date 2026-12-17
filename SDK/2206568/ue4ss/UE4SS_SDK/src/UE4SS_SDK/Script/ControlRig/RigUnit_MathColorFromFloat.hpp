#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathColorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathColorFromFloat : public WSDK::FRigUnit_MathColorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FRigUnit_MathColorFromFloat& operator=(const FRigUnit_MathColorFromFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        FLinearColor Result{}; // 0xC
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
