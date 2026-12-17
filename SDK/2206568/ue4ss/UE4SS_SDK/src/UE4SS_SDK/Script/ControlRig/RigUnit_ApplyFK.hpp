#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationCore/TransformFilter.hpp>
#include <UE4SS_SDK/Script/ControlRig/EApplyTransformMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/ETransformSpaceMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_ApplyFK : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_ApplyFK& operator=(const FRigUnit_ApplyFK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Joint{}; // 0x68
        FTransform Transform{}; // 0x70
        FTransformFilter Filter{}; // 0xA0
        EApplyTransformMode ApplyTransformMode{}; // 0xA9
        ETransformSpaceMode ApplyTransformSpace{}; // 0xAA
        uint8 padding_1[0x5]{}; // 0xAB
        FTransform BaseTransform{}; // 0xB0
        FName BaseJoint{}; // 0xE0
        uint8 padding_2[0x8]{}; // 0xE8

        // Functions.
    };


}
