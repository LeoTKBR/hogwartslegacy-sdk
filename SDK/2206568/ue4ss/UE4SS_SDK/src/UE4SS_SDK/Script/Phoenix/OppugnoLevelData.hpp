#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellLevelData.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOppugnoLevelData : public WSDK::FSpellLevelData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4E0;
        }

        FOppugnoLevelData& operator=(const FOppugnoLevelData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x3]{}; // 0x1
        float MassLimit{}; // 0x4
        int32 ObjectLimit{}; // 0x8
        bool bOnlyAffectGroup{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        float OppugnoRadius{}; // 0x10
        float PullBasePhysicsImpulse{}; // 0x14
        float PullMassScaledPhysicsImpulse{}; // 0x18
        float PullMaxVelocity{}; // 0x1C
        float PullTargetRadius{}; // 0x20
        FVector HoldOffset{}; // 0x24
        float HoldBasePhysicsImpulse{}; // 0x30
        float HoldMassScaledPhysicsImpulse{}; // 0x34
        float HoldMaxVelocity{}; // 0x38
        float HoldTargetRadius{}; // 0x3C
        float HoldImpulseScale{}; // 0x40
        FRotator HoldRotationRate{}; // 0x44
        float HoldNearDistanceScale{}; // 0x50
        float ThrowBasePhysicsImpulse{}; // 0x54
        float ThrowMassScaledPhysicsImpulse{}; // 0x58
        FVector ThrowTorque{}; // 0x5C
        float ThrowMaxVelocity{}; // 0x68
        float ThrowAngle{}; // 0x6C
        FVector HoldRelativeLocation{}; // 0x70
        float TimeToPull{}; // 0x7C
        float TimeToThrow{}; // 0x80
        uint8 padding_3[0x4]{}; // 0x84
        FRuntimeFloatCurve PullPrimaryCurve{}; // 0x88
        FRuntimeFloatCurve PullPerpendicularCurve{}; // 0x110
        FVector2D PullPerpendicularInputRange{}; // 0x198
        FVector2D PullPerpendicularOutputRange{}; // 0x1A0
        float PullPerpendicularRotationAngle{}; // 0x1A8
        uint8 padding_4[0x4]{}; // 0x1AC
        FRuntimeFloatCurve PullOvershootCurve{}; // 0x1B0
        FRuntimeFloatCurve PullThrowCurve{}; // 0x238
        FRuntimeFloatCurve PullRollCurve{}; // 0x2C0
        FRuntimeFloatCurve PullPitchCurve{}; // 0x348
        FRuntimeFloatCurve PullYawCurve{}; // 0x3D0
        FRuntimeFloatCurve ThrowPitchCurve{}; // 0x458

        // Functions.
    };


}
