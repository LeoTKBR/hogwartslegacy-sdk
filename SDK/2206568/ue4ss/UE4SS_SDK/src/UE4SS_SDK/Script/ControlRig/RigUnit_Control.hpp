#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/EulerTransform.hpp>
#include <UE4SS_SDK/Script/AnimationCore/TransformFilter.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_Control : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_Control& operator=(const FRigUnit_Control& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FEulerTransform Transform{}; // 0x8
        uint8 padding_1[0x4]{}; // 0x2C
        FTransform Base{}; // 0x30
        FTransform InitTransform{}; // 0x60
        FTransform Result{}; // 0x90
        FTransformFilter Filter{}; // 0xC0
        uint8 padding_2[0x7]{}; // 0xC9

        // Functions.
    };


}
