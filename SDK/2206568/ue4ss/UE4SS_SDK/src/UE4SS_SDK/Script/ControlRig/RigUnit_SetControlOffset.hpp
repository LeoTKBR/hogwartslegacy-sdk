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
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SetControlOffset : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FRigUnit_SetControlOffset& operator=(const FRigUnit_SetControlOffset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x68
        FTransform Offset{}; // 0x70
        EBoneGetterSetterMode Space{}; // 0xA0
        uint8 padding_1[0x3]{}; // 0xA1
        FCachedRigElement CachedControlIndex{}; // 0xA4
        uint8 padding_2[0x8]{}; // 0xB8

        // Functions.
    };


}
