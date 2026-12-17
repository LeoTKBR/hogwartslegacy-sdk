#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_GetControlRotator : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRigUnit_GetControlRotator& operator=(const FRigUnit_GetControlRotator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x8
        EBoneGetterSetterMode Space{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        FRotator Rotator{}; // 0x14
        FRotator Minimum{}; // 0x20
        FRotator Maximum{}; // 0x2C
        FCachedRigElement CachedControlIndex{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
