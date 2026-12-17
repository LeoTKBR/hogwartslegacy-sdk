#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SetTransform : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD0;
        }

        FRigUnit_SetTransform& operator=(const FRigUnit_SetTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x68
        EBoneGetterSetterMode Space{}; // 0x74
        bool bInitial{}; // 0x75
        uint8 padding_1[0xA]{}; // 0x76
        FTransform Transform{}; // 0x80
        float weight{}; // 0xB0
        bool bPropagateToChildren{}; // 0xB4
        uint8 padding_2[0x3]{}; // 0xB5
        FCachedRigElement CachedIndex{}; // 0xB8
        uint8 padding_3[0x4]{}; // 0xCC

        // Functions.
    };


}
