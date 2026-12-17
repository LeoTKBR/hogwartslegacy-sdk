#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_TwoBoneIKFK : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x220;
        }

        FRigUnit_TwoBoneIKFK& operator=(const FRigUnit_TwoBoneIKFK& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StartJoint{}; // 0x68
        FName EndJoint{}; // 0x70
        FVector PoleTarget{}; // 0x78
        float Spin{}; // 0x84
        uint8 padding_1[0x8]{}; // 0x88
        FTransform EndEffector{}; // 0x90
        float IKBlend{}; // 0xC0
        uint8 padding_2[0xC]{}; // 0xC4
        FTransform StartJointFKTransform{}; // 0xD0
        FTransform MidJointFKTransform{}; // 0x100
        FTransform EndJointFKTransform{}; // 0x130
        float PreviousFKIKBlend{}; // 0x160
        uint8 padding_3[0xC]{}; // 0x164
        FTransform StartJointIKTransform{}; // 0x170
        FTransform MidJointIKTransform{}; // 0x1A0
        FTransform EndJointIKTransform{}; // 0x1D0
        int32 StartJointIndex{}; // 0x200
        int32 MidJointIndex{}; // 0x204
        int32 EndJointIndex{}; // 0x208
        float UpperLimbLength{}; // 0x20C
        float LowerLimbLength{}; // 0x210
        uint8 padding_4[0xC]{}; // 0x214

        // Functions.
    };


}
