#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SetControlRotator : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FRigUnit_SetControlRotator& operator=(const FRigUnit_SetControlRotator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x68
        float weight{}; // 0x70
        FRotator Rotator{}; // 0x74
        EBoneGetterSetterMode Space{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        FCachedRigElement CachedControlIndex{}; // 0x84

        // Functions.
    };


}
