#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_GetControlTransform : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_GetControlTransform& operator=(const FRigUnit_GetControlTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x8
        EBoneGetterSetterMode Space{}; // 0x10
        uint8 padding_1[0xF]{}; // 0x11
        FTransform Transform{}; // 0x20
        FTransform Minimum{}; // 0x50
        FTransform Maximum{}; // 0x80
        FCachedRigElement CachedControlIndex{}; // 0xB0
        uint8 padding_2[0xC]{}; // 0xC4

        // Functions.
    };


}
