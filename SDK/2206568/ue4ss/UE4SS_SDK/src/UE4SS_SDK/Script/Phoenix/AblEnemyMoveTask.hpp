#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTargetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAblAbilityEnemyMoveVelocitySource.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x70
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblEnemyMoveTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        TEnumAsByte<EAblAbilityTargetType> m_Target{}; // 0x70
        TEnumAsByte<EAblAbilityEnemyMoveVelocitySource> VelocitySource{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        FVector CustomVelocity{}; // 0x74
        float CustomSpeed{}; // 0x80
        float ZDirectionOffset{}; // 0x84
        bool bRestoreMovementMode{}; // 0x88
        bool bApplyGravity{}; // 0x89
        uint8 padding_2[0x2]{}; // 0x8A
        float GravityMultiplier{}; // 0x8C
        float MaxDownwardVelocityDueToGravity{}; // 0x90
        bool bOverrideJumpArc{}; // 0x94
        uint8 padding_3[0x3]{}; // 0x95
        float OverrideJumpArc{}; // 0x98
        bool bForceApplyingGravityForJumps{}; // 0x9C
        bool bDebugDrawJump{}; // 0x9D
        uint8 padding_4[0x2]{}; // 0x9E
        float SlideSpeed{}; // 0xA0
        float SlideTargetTolerance{}; // 0xA4
        float ZeroVelocityTolerance{}; // 0xA8
        bool bApplyVelocityTowardsInstigator{}; // 0xAC
        uint8 padding_5[0x3]{}; // 0xAD
        float NoMovementOccuredTolerance{}; // 0xB0
        float AcceptanceDistance{}; // 0xB4
        bool bDiminishVelocity{}; // 0xB8
        uint8 padding_6[0x3]{}; // 0xB9
        float TimeToStop{}; // 0xBC
        float DegreeOfEaseOutCurve{}; // 0xC0
        bool bCanVaryTowardsInstigator{}; // 0xC4
        uint8 padding_7[0x3]{}; // 0xC5
        UCurveFloat* VaryingCurve{}; // 0xC8
        float MinimumDistance{}; // 0xD0
        bool bDiminishVelocityDueToGravity{}; // 0xD4
        uint8 padding_8[0x3]{}; // 0xD5
        float OnGroundDetectionDistance{}; // 0xD8
        bool bIgnoreAllFloorHits{}; // 0xDC
        bool bSlideAcrossGroundInitially{}; // 0xDD
        bool bSlideAcrossGroundAlways{}; // 0xDE
        bool bLockZPosition{}; // 0xDF
        bool bCutOffMovement{}; // 0xE0
        uint8 padding_9[0x3]{}; // 0xE1
        float CutoffDistance{}; // 0xE4

        // Functions.
    };


}
