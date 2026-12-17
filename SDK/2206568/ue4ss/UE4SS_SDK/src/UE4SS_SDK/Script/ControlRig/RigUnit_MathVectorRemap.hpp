#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathVectorBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_MathVectorRemap : public WSDK::FRigUnit_MathVectorBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FRigUnit_MathVectorRemap& operator=(const FRigUnit_MathVectorRemap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Value{}; // 0x8
        FVector SourceMinimum{}; // 0x14
        FVector SourceMaximum{}; // 0x20
        FVector TargetMinimum{}; // 0x2C
        FVector TargetMaximum{}; // 0x38
        bool bClamp{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45
        FVector Result{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x54

        // Functions.
    };


}
