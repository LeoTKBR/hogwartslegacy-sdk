#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/EulerTransform.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigRotationOrder.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_MathTransformBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x90 (unaligned: 0x90, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_MathTransformFromSRT : public WSDK::FRigUnit_MathTransformBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FRigUnit_MathTransformFromSRT& operator=(const FRigUnit_MathTransformFromSRT& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Location{}; // 0x8
        FVector Rotation{}; // 0x14
        EControlRigRotationOrder RotationOrder{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21
        FVector Scale{}; // 0x24
        FTransform Transform{}; // 0x30
        FEulerTransform EulerTransform{}; // 0x60
        uint8 padding_2[0xC]{}; // 0x84

        // Functions.
    };


}
