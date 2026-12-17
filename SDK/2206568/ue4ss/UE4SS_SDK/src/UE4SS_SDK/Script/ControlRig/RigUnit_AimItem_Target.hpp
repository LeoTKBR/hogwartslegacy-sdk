#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigVectorKind.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_AimItem_Target
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FRigUnit_AimItem_Target& operator=(const FRigUnit_AimItem_Target& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float weight{}; // 0x0
        FVector Axis{}; // 0x4
        FVector Target{}; // 0x10
        EControlRigVectorKind Kind{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        FRigElementKey Space{}; // 0x20

        // Functions.
    };


}
