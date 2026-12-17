#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_GetSpaceTransform : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FRigUnit_GetSpaceTransform& operator=(const FRigUnit_GetSpaceTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Space{}; // 0x8
        EBoneGetterSetterMode SpaceType{}; // 0x10
        uint8 padding_1[0xF]{}; // 0x11
        FTransform Transform{}; // 0x20
        FCachedRigElement CachedSpaceIndex{}; // 0x50
        uint8 padding_2[0xC]{}; // 0x64

        // Functions.
    };


}
