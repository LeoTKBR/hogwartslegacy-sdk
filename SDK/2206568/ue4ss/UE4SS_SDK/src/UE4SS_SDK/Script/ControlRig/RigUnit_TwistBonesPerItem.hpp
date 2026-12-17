#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_HighlevelBaseMutable.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_TwistBones_WorkData.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_TwistBonesPerItem : public WSDK::FRigUnit_HighlevelBaseMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_TwistBonesPerItem& operator=(const FRigUnit_TwistBonesPerItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKeyCollection Items{}; // 0x68
        FVector TwistAxis{}; // 0x78
        FVector PoleAxis{}; // 0x84
        EControlRigAnimEasingType TwistEaseType{}; // 0x90
        uint8 padding_1[0x3]{}; // 0x91
        float weight{}; // 0x94
        bool bPropagateToChildren{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99
        FRigUnit_TwistBones_WorkData WorkData{}; // 0xA0

        // Functions.
    };


}
