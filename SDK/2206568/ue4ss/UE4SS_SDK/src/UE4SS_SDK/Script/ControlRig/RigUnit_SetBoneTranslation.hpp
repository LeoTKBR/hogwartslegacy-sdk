#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_SetBoneTranslation : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRigUnit_SetBoneTranslation& operator=(const FRigUnit_SetBoneTranslation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x68
        FVector Translation{}; // 0x70
        EBoneGetterSetterMode Space{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D
        float weight{}; // 0x80
        bool bPropagateToChildren{}; // 0x84
        uint8 padding_2[0x3]{}; // 0x85
        FCachedRigElement CachedBone{}; // 0x88
        uint8 padding_3[0x4]{}; // 0x9C

        // Functions.
    };


}
