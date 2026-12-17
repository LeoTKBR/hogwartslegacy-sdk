#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_PhysicsBallisticToTargetTaskMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_PhysicsBallisticType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNPC_PhysicsBallisticToTargetTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        ENPC_PhysicsBallisticType Type{}; // 0x70
        bool bUseTarget{}; // 0x71
        ENPC_PhysicsBallisticToTargetTaskMode Mode{}; // 0x72
        ENPC_PhysicsBallisticToTargetTaskMode EndMode{}; // 0x73
        bool bBallisticFromAttackData{}; // 0x74
        uint8 padding_1[0x3]{}; // 0x75
        float OverrideGravity{}; // 0x78
        bool bTrackTarget{}; // 0x7C
        uint8 padding_2[0x3]{}; // 0x7D
        float ArcParam{}; // 0x80
        float TimeMult{}; // 0x84
        FVector TargetOffset{}; // 0x88
        float TargetVelocityPredictionTime{}; // 0x94
        float MaxDistance{}; // 0x98
        bool bIgnoreCollisionUntilApex{}; // 0x9C
        bool bIgnoreNonStatic{}; // 0x9D
        bool bCollateralDamage{}; // 0x9E
        uint8 padding_3[0x1]{}; // 0x9F
        float fRandomAngleDeviationMin{}; // 0xA0
        float fRandomAngleDeviationMax{}; // 0xA4
        float fRandomDistanceDeviationMin{}; // 0xA8
        float fRandomDistanceDeviationMax{}; // 0xAC
        FName TargetPointName{}; // 0xB0
        float PhysicsOnGroundMinTime{}; // 0xB8
        float PhysicsOnGroundTimeout{}; // 0xBC
        float PhysicsMinTime{}; // 0xC0
        float PhysicsTimeout{}; // 0xC4
        float MovementStopTolerance{}; // 0xC8
        bool bDisableCollisionResolution{}; // 0xCC
        uint8 padding_4[0x3]{}; // 0xCD

        // Functions.
    };


}
