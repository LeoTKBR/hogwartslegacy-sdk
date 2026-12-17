#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x80 (unaligned: 0x80, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_GetRelativeBoneTransform : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FRigUnit_GetRelativeBoneTransform& operator=(const FRigUnit_GetRelativeBoneTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x8
        FName Space{}; // 0x10
        uint8 padding_1[0x8]{}; // 0x18
        FTransform Transform{}; // 0x20
        FCachedRigElement CachedBone{}; // 0x50
        FCachedRigElement CachedSpace{}; // 0x64
        uint8 padding_2[0x8]{}; // 0x78

        // Functions.
    };


}
