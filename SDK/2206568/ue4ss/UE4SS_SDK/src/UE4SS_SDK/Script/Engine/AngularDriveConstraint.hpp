#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ConstraintDrive.hpp>
#include <UE4SS_SDK/Script/Engine/EAngularDriveMode.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAngularDriveConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FAngularDriveConstraint& operator=(const FAngularDriveConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FConstraintDrive TwistDrive{}; // 0x0
        FConstraintDrive SwingDrive{}; // 0x10
        FConstraintDrive SlerpDrive{}; // 0x20
        FRotator OrientationTarget{}; // 0x30
        FVector AngularVelocityTarget{}; // 0x3C
        TEnumAsByte<EAngularDriveMode::Type> AngularDriveMode{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49

        // Functions.
    };


}
