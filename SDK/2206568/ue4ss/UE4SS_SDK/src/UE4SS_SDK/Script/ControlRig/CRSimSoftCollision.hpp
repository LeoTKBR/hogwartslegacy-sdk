#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ECRSimSoftCollisionType.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigAnimEasingType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCRSimSoftCollision
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FCRSimSoftCollision& operator=(const FCRSimSoftCollision& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform Transform{}; // 0x0
        ECRSimSoftCollisionType ShapeType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float MinimumDistance{}; // 0x34
        float MaximumDistance{}; // 0x38
        EControlRigAnimEasingType FalloffType{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D
        float Coefficient{}; // 0x40
        bool bInverted{}; // 0x44
        uint8 padding_3[0xB]{}; // 0x45

        // Functions.
    };


}
