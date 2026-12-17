#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PathFollowingComponent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class ACreature_Character;
    class ACreature_Controller;
    class UCharacterMovementComponent;

    // Super Size: 0x270
    // Size: 0x4C8 (unaligned: 0x4C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_PathFollowingComponent : public WSDK::UPathFollowingComponent
    {
    public:
        // Properties.
        bool bMoveToStopPrediction{}; // 0x270
        uint8 padding_1[0x3]{}; // 0x271
        float RepulsorMinimumRadius{}; // 0x274
        float RepulsorDetectionRadiusMultiplier{}; // 0x278
        float RepulsorDetectionRadiusMultiplierVariance{}; // 0x27C
        float RepulsorNavProbeMinLength{}; // 0x280
        bool bTangentialAcceptance{}; // 0x284
        uint8 padding_2[0x3]{}; // 0x285
        float bTangentialAcceptanceDefaultRadius{}; // 0x288
        float LookaheadDistanceMultiplierTune{}; // 0x28C
        FVector2D LookaheadDistanceMultiplierClampRanges[4]{}; // 0x290
        float TurnAnticipationLookaheadTune{}; // 0x2B0
        float TurnAnticipationCornerLookaheadTune{}; // 0x2B4
        float TurnAnticipationCornerOffsetTune{}; // 0x2B8
        uint8 padding_3[0x4]{}; // 0x2BC
        FRuntimeFloatCurve RequiredTurnStiffnessOverSpeed{}; // 0x2C0
        float AdditionalTurningFactor{}; // 0x348
        float MinNavDistSq2D{}; // 0x34C
        uint8 padding_4[0x80]{}; // 0x350
        ACreature_Controller* CreatureController{}; // 0x3D0
        ACreature_Character* CreatureCharacter{}; // 0x3D8
        UCharacterMovementComponent* MovementComponent{}; // 0x3E0
        uint8 padding_5[0xE0]{}; // 0x3E8

        // Functions.
        void SetUseRepulsorCollisionAvoidance(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_PathFollowingComponent:SetUseRepulsorCollisionAvoidance", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
