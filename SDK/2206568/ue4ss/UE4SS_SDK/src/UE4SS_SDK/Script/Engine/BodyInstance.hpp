#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/CollisionResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionEnabled.hpp>
#include <UE4SS_SDK/Script/Engine/EDOFMode.hpp>
#include <UE4SS_SDK/Script/Engine/WalkableSlopeOverride.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/BodyInstanceCore.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ESleepFamily.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhysicalMaterial;

    // Super Size: 0x18
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBodyInstance : public WSDK::FBodyInstanceCore
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x158;
        }

        FBodyInstance& operator=(const FBodyInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x6]{}; // 0x18
        TEnumAsByte<ECollisionChannel> ObjectType{}; // 0x1E
        uint8 padding_2[0x1]{}; // 0x1F
        TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled{}; // 0x20
        uint8 padding_3[0x38]{}; // 0x21
        ESleepFamily SleepFamily{}; // 0x59
        TEnumAsByte<EDOFMode::Type> DOFMode{}; // 0x5A
        uint8 bUseCCD : 1{}; // 0x5B (0x1)
        uint8 bIgnoreAnalyticCollisions : 1{}; // 0x5B (0x2)
        uint8 bNotifyRigidBodyCollision : 1{}; // 0x5B (0x4)
        uint8 padding_4 : 1{}; // 0x5B (0x8)
        uint8 bLockTranslation : 1{}; // 0x5B (0x10)
        uint8 bLockRotation : 1{}; // 0x5B (0x20)
        uint8 bLockXTranslation : 1{}; // 0x5B (0x40)
        uint8 bLockYTranslation : 1{}; // 0x5B (0x80)
        uint8 bLockZTranslation : 1{}; // 0x5C (0x1)
        uint8 bLockXRotation : 1{}; // 0x5C (0x2)
        uint8 bLockYRotation : 1{}; // 0x5C (0x4)
        uint8 bLockZRotation : 1{}; // 0x5C (0x8)
        uint8 bOverrideMaxAngularVelocity : 1{}; // 0x5C (0x10)
        uint8 padding_5 : 1{}; // 0x5C (0x20)
        uint8 padding_6 : 1{}; // 0x5C (0x40)
        uint8 bOverrideMaxDepenetrationVelocity : 1{}; // 0x5C (0x80)
        uint8 bOverrideWalkableSlopeOnInstance : 1{}; // 0x5D (0x1)
        uint8 bInterpolateWhenSubStepping : 1{}; // 0x5D (0x2)
        uint8 padding_7 : 1{}; // 0x5D (0x4)
        uint8 padding_8 : 1{}; // 0x5D (0x8)
        uint8 padding_9 : 1{}; // 0x5D (0x10)
        uint8 padding_10 : 1{}; // 0x5D (0x20)
        uint8 padding_11 : 1{}; // 0x5D (0x40)
        uint8 padding_12 : 1{}; // 0x5D (0x80)
        uint8 padding_13[0xE]{}; // 0x5E
        FName CollisionProfileName{}; // 0x6C
        uint8 PositionSolverIterationCount{}; // 0x74
        uint8 VelocitySolverIterationCount{}; // 0x75
        uint8 padding_14[0x2]{}; // 0x76
        FCollisionResponse CollisionResponses{}; // 0x78
        float MaxDepenetrationVelocity{}; // 0xA8
        float MassInKgOverride{}; // 0xAC
        uint8 padding_15[0x8]{}; // 0xB0
        float LinearDamping{}; // 0xB8
        float AngularDamping{}; // 0xBC
        FVector CustomDOFPlaneNormal{}; // 0xC0
        FVector COMNudge{}; // 0xCC
        float MassScale{}; // 0xD8
        FVector InertiaTensorScale{}; // 0xDC
        uint8 padding_16[0x10]{}; // 0xE8
        FWalkableSlopeOverride WalkableSlopeOverride{}; // 0xF8
        UPhysicalMaterial* PhysMaterialOverride{}; // 0x108
        float MaxAngularVelocity{}; // 0x110
        float CustomSleepThresholdMultiplier{}; // 0x114
        float StabilizationThresholdMultiplier{}; // 0x118
        float PhysicsBlendWeight{}; // 0x11C
        uint8 padding_17[0x38]{}; // 0x120

        // Functions.
    };


}
