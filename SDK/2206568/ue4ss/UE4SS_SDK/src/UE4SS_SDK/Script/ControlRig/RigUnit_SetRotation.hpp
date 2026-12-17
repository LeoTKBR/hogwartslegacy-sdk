#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SetRotation : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRigUnit_SetRotation& operator=(const FRigUnit_SetRotation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x68
        EBoneGetterSetterMode Space{}; // 0x74
        uint8 padding_1[0xB]{}; // 0x75
        FQuat Rotation{}; // 0x80
        float weight{}; // 0x90
        bool bPropagateToChildren{}; // 0x94
        uint8 padding_2[0x3]{}; // 0x95
        FCachedRigElement CachedIndex{}; // 0x98
        uint8 padding_3[0x4]{}; // 0xAC

        // Functions.
    };


}
