#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathTransformBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathTransformTransformVector : public WSDK::FRigUnit_MathTransformBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FRigUnit_MathTransformTransformVector& operator=(const FRigUnit_MathTransformTransformVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Transform{}; // 0x10
        FVector Location{}; // 0x40
        FVector Result{}; // 0x4C
        uint8 padding_2[0x8]{}; // 0x58

        // Functions.
    };


}
