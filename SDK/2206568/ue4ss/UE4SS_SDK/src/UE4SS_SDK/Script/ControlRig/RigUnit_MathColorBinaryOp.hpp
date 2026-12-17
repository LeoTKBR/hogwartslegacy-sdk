#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathColorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathColorBinaryOp : public WSDK::FRigUnit_MathColorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FRigUnit_MathColorBinaryOp& operator=(const FRigUnit_MathColorBinaryOp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor A{}; // 0x8
        FLinearColor b{}; // 0x18
        FLinearColor Result{}; // 0x28

        // Functions.
    };


}
