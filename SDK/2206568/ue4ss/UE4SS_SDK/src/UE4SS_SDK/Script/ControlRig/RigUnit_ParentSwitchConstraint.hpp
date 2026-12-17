#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKeyCollection.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_ParentSwitchConstraint : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x160;
        }

        FRigUnit_ParentSwitchConstraint& operator=(const FRigUnit_ParentSwitchConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Subject{}; // 0x68
        int32 ParentIndex{}; // 0x74
        FRigElementKeyCollection Parents{}; // 0x78
        uint8 padding_1[0x8]{}; // 0x88
        FTransform InitialGlobalTransform{}; // 0x90
        float weight{}; // 0xC0
        uint8 padding_2[0xC]{}; // 0xC4
        FTransform Transform{}; // 0xD0
        bool Switched{}; // 0x100
        uint8 padding_3[0x3]{}; // 0x101
        FCachedRigElement CachedSubject{}; // 0x104
        FCachedRigElement CachedParent{}; // 0x118
        uint8 padding_4[0x4]{}; // 0x12C
        FTransform RelativeOffset{}; // 0x130

        // Functions.
    };


}
