#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_AnimBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_AnimEasing : public WSDK::FRigUnit_AnimBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRigUnit_AnimEasing& operator=(const FRigUnit_AnimEasing& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0x8
        EControlRigAnimEasingType Type{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        float SourceMinimum{}; // 0x10
        float SourceMaximum{}; // 0x14
        float TargetMinimum{}; // 0x18
        float TargetMaximum{}; // 0x1C
        float Result{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x24

        // Functions.
    };


}
