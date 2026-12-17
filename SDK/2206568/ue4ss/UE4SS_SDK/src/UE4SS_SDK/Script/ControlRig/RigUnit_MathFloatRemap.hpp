#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathFloatBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathFloatRemap : public WSDK::FRigUnit_MathFloatBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_MathFloatRemap& operator=(const FRigUnit_MathFloatRemap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        float SourceMinimum{}; // 0xC
        float SourceMaximum{}; // 0x10
        float TargetMinimum{}; // 0x14
        float TargetMaximum{}; // 0x18
        bool bClamp{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        float Result{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x24

        // Functions.
    };


}
