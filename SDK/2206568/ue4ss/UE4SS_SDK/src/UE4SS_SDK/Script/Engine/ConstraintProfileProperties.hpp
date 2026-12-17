#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AngularDriveConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/ConeConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/LinearConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/LinearDriveConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/TwistConstraint.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x4)
    struct RC_UE4SS_SDK_API FConstraintProfileProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FConstraintProfileProperties& operator=(const FConstraintProfileProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ProjectionLinearTolerance{}; // 0x0
        float ProjectionAngularTolerance{}; // 0x4
        float ProjectionLinearAlpha{}; // 0x8
        float ProjectionAngularAlpha{}; // 0xC
        float ShockPropagationAlpha{}; // 0x10
        float LinearBreakThreshold{}; // 0x14
        float LinearPlasticityThreshold{}; // 0x18
        float AngularBreakThreshold{}; // 0x1C
        float AngularPlasticityThreshold{}; // 0x20
        FLinearConstraint LinearLimit{}; // 0x24
        FConeConstraint ConeLimit{}; // 0x40
        FTwistConstraint TwistLimit{}; // 0x60
        FLinearDriveConstraint LinearDrive{}; // 0x7C
        FAngularDriveConstraint AngularDrive{}; // 0xC8
        uint8 bDisableCollision : 1{}; // 0x114 (0x1)
        uint8 bParentDominates : 1{}; // 0x114 (0x2)
        uint8 bEnableLinearProjection : 1{}; // 0x114 (0x4)
        uint8 bEnableAngularProjection : 1{}; // 0x114 (0x8)
        uint8 bEnableShockPropagation : 1{}; // 0x114 (0x10)
        uint8 bEnableProjection : 1{}; // 0x114 (0x20)
        uint8 bEnableSoftProjection : 1{}; // 0x114 (0x40)
        uint8 bAngularBreakable : 1{}; // 0x114 (0x80)
        uint8 bAngularPlasticity : 1{}; // 0x115 (0x1)
        uint8 bLinearBreakable : 1{}; // 0x115 (0x2)
        uint8 bLinearPlasticity : 1{}; // 0x115 (0x4)
        uint8 padding_1[0x2]{}; // 0x116

        // Functions.
    };


}
