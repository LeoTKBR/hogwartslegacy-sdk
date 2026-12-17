#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnitMutable.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_SetRelativeBoneTransform : public WSDK::FRigUnitMutable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FRigUnit_SetRelativeBoneTransform& operator=(const FRigUnit_SetRelativeBoneTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x68
        FName Space{}; // 0x70
        uint8 padding_1[0x8]{}; // 0x78
        FTransform Transform{}; // 0x80
        float weight{}; // 0xB0
        bool bPropagateToChildren{}; // 0xB4
        uint8 padding_2[0x3]{}; // 0xB5
        FCachedRigElement CachedBone{}; // 0xB8
        FCachedRigElement CachedSpaceIndex{}; // 0xCC

        // Functions.
    };


}
