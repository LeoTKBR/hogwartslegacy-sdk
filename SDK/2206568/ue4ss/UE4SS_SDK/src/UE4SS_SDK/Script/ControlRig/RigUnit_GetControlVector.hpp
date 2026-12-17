#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/CachedRigElement.hpp>
#include <UE4SS_SDK/Script/ControlRig/EBoneGetterSetterMode.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRigUnit_GetControlVector : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FRigUnit_GetControlVector& operator=(const FRigUnit_GetControlVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Control{}; // 0x8
        EBoneGetterSetterMode Space{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        FVector Vector{}; // 0x14
        FVector Minimum{}; // 0x20
        FVector Maximum{}; // 0x2C
        FCachedRigElement CachedControlIndex{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
