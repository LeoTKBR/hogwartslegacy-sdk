#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathTransformBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathTransformLerp : public WSDK::FRigUnit_MathTransformBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRigUnit_MathTransformLerp& operator=(const FRigUnit_MathTransformLerp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform A{}; // 0x10
        FTransform b{}; // 0x40
        float T{}; // 0x70
        uint8 padding_2[0xC]{}; // 0x74
        FTransform Result{}; // 0x80

        // Functions.
    };


}
