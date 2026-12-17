#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SetControlTransform : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_SetControlTransform& operator=(const FRigUnit_SetControlTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x68
        float weight{}; // 0x70
        uint8 padding_1[0xC]{}; // 0x74
        FTransform Transform{}; // 0x80
        EBoneGetterSetterMode Space{}; // 0xB0
        uint8 padding_2[0x3]{}; // 0xB1
        FCachedRigElement CachedControlIndex{}; // 0xB4
        uint8 padding_3[0x8]{}; // 0xC8

        // Functions.
    };


}
