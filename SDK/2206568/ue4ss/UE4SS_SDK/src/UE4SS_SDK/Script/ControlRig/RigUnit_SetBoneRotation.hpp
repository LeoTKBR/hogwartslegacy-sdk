#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SetBoneRotation : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRigUnit_SetBoneRotation& operator=(const FRigUnit_SetBoneRotation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x68
        FQuat Rotation{}; // 0x70
        EBoneGetterSetterMode Space{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        float weight{}; // 0x84
        bool bPropagateToChildren{}; // 0x88
        uint8 padding_2[0x3]{}; // 0x89
        FCachedRigElement CachedBone{}; // 0x8C

        // Functions.
    };


}
