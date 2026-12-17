#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_BinaryTransformOp : public WSDK::FRigUnit
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FRigUnit_BinaryTransformOp& operator=(const FRigUnit_BinaryTransformOp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FTransform Argument0{}; // 0x10
        FTransform Argument1{}; // 0x40
        FTransform Result{}; // 0x70

        // Functions.
    };


}
