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
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SetBoneInitialTransform : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FRigUnit_SetBoneInitialTransform& operator=(const FRigUnit_SetBoneInitialTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x68
        FTransform Transform{}; // 0x70
        FTransform Result{}; // 0xA0
        EBoneGetterSetterMode Space{}; // 0xD0
        bool bPropagateToChildren{}; // 0xD1
        uint8 padding_1[0x2]{}; // 0xD2
        FCachedRigElement CachedBone{}; // 0xD4
        uint8 padding_2[0x8]{}; // 0xE8

        // Functions.
    };


}
