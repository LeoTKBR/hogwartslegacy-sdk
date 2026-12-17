#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ETransformGetterType.hpp>
#include <UE4SS_SDK/Script/ControlRig/ETransformSpaceMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_GetJointTransform : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_GetJointTransform& operator=(const FRigUnit_GetJointTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Joint{}; // 0x68
        ETransformGetterType Type{}; // 0x70
        ETransformSpaceMode TransformSpace{}; // 0x71
        uint8 padding_1[0xE]{}; // 0x72
        FTransform BaseTransform{}; // 0x80
        FName BaseJoint{}; // 0xB0
        uint8 padding_2[0x8]{}; // 0xB8
        FTransform Output{}; // 0xC0

        // Functions.
    };


}
