#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponentPostPhysicsTickFunction.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/Engine/ENetworkSmoothingMode.hpp>
#include <UE4SS_SDK/Script/Engine/FindFloorResult.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/NavAvoidanceMask.hpp>
#include <UE4SS_SDK/Script/Engine/PawnMovementComponent.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionMovementParams.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSourceGroup.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class UPrimitiveComponent;
    class USceneComponent;

    // Super Size: 0x158
    // Size: 0xB30 (unaligned: 0xB30, alignment: 0x10)
    class RC_UE4SS_SDK_API UCharacterMovementComponent : public WSDK::UPawnMovementComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x158
        ACharacter* CharacterOwner{}; // 0x168
        float GravityScale{}; // 0x170
        float MaxStepHeight{}; // 0x174
        float JumpZVelocity{}; // 0x178
        float JumpOffJumpZFactor{}; // 0x17C
        float WalkableFloorAngle{}; // 0x180
        float WalkableFloorZ{}; // 0x184
        uint8 bMovementModeIsManaged : 1{}; // 0x188 (0x1)
        uint8 bMovementModeCalledFromManager : 1{}; // 0x188 (0x2)
        uint8 padding_2 : 1{}; // 0x188 (0x4)
        uint8 padding_3 : 1{}; // 0x188 (0x8)
        uint8 padding_4 : 1{}; // 0x188 (0x10)
        uint8 padding_5 : 1{}; // 0x188 (0x20)
        uint8 padding_6 : 1{}; // 0x188 (0x40)
        uint8 padding_7 : 1{}; // 0x188 (0x80)
        TEnumAsByte<EMovementMode> MovementMode{}; // 0x189
        uint8 CustomMovementMode{}; // 0x18A
        ENetworkSmoothingMode NetworkSmoothingMode{}; // 0x18B
        float GroundFriction{}; // 0x18C
        uint8 padding_8[0x1C]{}; // 0x190
        float MaxWalkSpeed{}; // 0x1AC
        float MaxWalkSpeedCrouched{}; // 0x1B0
        float MaxSwimSpeed{}; // 0x1B4
        float MaxFlySpeed{}; // 0x1B8
        float MaxCustomMovementSpeed{}; // 0x1BC
        float MaxAcceleration{}; // 0x1C0
        float MinAnalogWalkSpeed{}; // 0x1C4
        float BrakingFrictionFactor{}; // 0x1C8
        float BrakingFriction{}; // 0x1CC
        float BrakingSubStepTime{}; // 0x1D0
        float BrakingDecelerationWalking{}; // 0x1D4
        float BrakingDecelerationFalling{}; // 0x1D8
        float BrakingDecelerationSwimming{}; // 0x1DC
        float BrakingDecelerationFlying{}; // 0x1E0
        float AirControl{}; // 0x1E4
        float AirControlBoostMultiplier{}; // 0x1E8
        float AirControlBoostVelocityThreshold{}; // 0x1EC
        float FallingLateralFriction{}; // 0x1F0
        float CrouchedHalfHeight{}; // 0x1F4
        float Buoyancy{}; // 0x1F8
        float PerchRadiusThreshold{}; // 0x1FC
        float PerchAdditionalHeight{}; // 0x200
        FRotator RotationRate{}; // 0x204
        uint8 bUseSeparateBrakingFriction : 1{}; // 0x210 (0x1)
        uint8 bApplyGravityWhileJumping : 1{}; // 0x210 (0x2)
        uint8 bUseControllerDesiredRotation : 1{}; // 0x210 (0x4)
        uint8 bOrientRotationToMovement : 1{}; // 0x210 (0x8)
        uint8 bSweepWhileNavWalking : 1{}; // 0x210 (0x10)
        uint8 padding_9 : 1{}; // 0x210 (0x20)
        uint8 bMovementInProgress : 1{}; // 0x210 (0x40)
        uint8 bEnableScopedMovementUpdates : 1{}; // 0x210 (0x80)
        uint8 bEnableServerDualMoveScopedMovementUpdates : 1{}; // 0x211 (0x1)
        uint8 bForceMaxAccel : 1{}; // 0x211 (0x2)
        uint8 bRunPhysicsWithNoController : 1{}; // 0x211 (0x4)
        uint8 bForceNextFloorCheck : 1{}; // 0x211 (0x8)
        uint8 bShrinkProxyCapsule : 1{}; // 0x211 (0x10)
        uint8 bCanWalkOffLedges : 1{}; // 0x211 (0x20)
        uint8 bCanWalkOffLedgesWhenCrouching : 1{}; // 0x211 (0x40)
        uint8 padding_10 : 1{}; // 0x211 (0x80)
        uint8 padding_11 : 1{}; // 0x212 (0x1)
        uint8 bNetworkSkipProxyPredictionOnNetUpdate : 1{}; // 0x212 (0x2)
        uint8 bNetworkAlwaysReplicateTransformUpdateTimestamp : 1{}; // 0x212 (0x4)
        uint8 bDeferUpdateMoveComponent : 1{}; // 0x212 (0x8)
        uint8 bEnablePhysicsInteraction : 1{}; // 0x212 (0x10)
        uint8 bTouchForceScaledToMass : 1{}; // 0x212 (0x20)
        uint8 bPushForceScaledToMass : 1{}; // 0x212 (0x40)
        uint8 bPushForceUsingZOffset : 1{}; // 0x212 (0x80)
        uint8 bScalePushForceToVelocity : 1{}; // 0x213 (0x1)
        uint8 padding_12 : 1{}; // 0x213 (0x2)
        uint8 padding_13 : 1{}; // 0x213 (0x4)
        uint8 padding_14 : 1{}; // 0x213 (0x8)
        uint8 padding_15 : 1{}; // 0x213 (0x10)
        uint8 padding_16 : 1{}; // 0x213 (0x20)
        uint8 padding_17 : 1{}; // 0x213 (0x40)
        uint8 padding_18 : 1{}; // 0x213 (0x80)
        uint8 padding_19[0x4]{}; // 0x214
        USceneComponent* DeferredUpdatedMoveComponent{}; // 0x218
        float MaxOutOfWaterStepHeight{}; // 0x220
        float OutofWaterZ{}; // 0x224
        float Mass{}; // 0x228
        float StandingDownwardForceScale{}; // 0x22C
        float InitialPushForceFactor{}; // 0x230
        float PushForceFactor{}; // 0x234
        float PushForcePointZOffsetFactor{}; // 0x238
        float TouchForceFactor{}; // 0x23C
        float MinTouchForce{}; // 0x240
        float MaxTouchForce{}; // 0x244
        float RepulsionForce{}; // 0x248
        FVector Acceleration{}; // 0x24C
        uint8 padding_20[0x8]{}; // 0x258
        FQuat LastUpdateRotation{}; // 0x260
        FVector LastUpdateLocation{}; // 0x270
        FVector LastUpdateVelocity{}; // 0x27C
        float ServerLastTransformUpdateTimeStamp{}; // 0x288
        float ServerLastClientGoodMoveAckTime{}; // 0x28C
        float ServerLastClientAdjustmentTime{}; // 0x290
        FVector PendingImpulseToApply{}; // 0x294
        FVector PendingForceToApply{}; // 0x2A0
        float AnalogInputModifier{}; // 0x2AC
        uint8 padding_21[0xC]{}; // 0x2B0
        float MaxSimulationTimeStep{}; // 0x2BC
        int32 MaxSimulationIterations{}; // 0x2C0
        int32 MaxJumpApexAttemptsPerSimulation{}; // 0x2C4
        float MaxDepenetrationWithGeometry{}; // 0x2C8
        float MaxDepenetrationWithGeometryAsProxy{}; // 0x2CC
        float MaxDepenetrationWithPawn{}; // 0x2D0
        float MaxDepenetrationWithPawnAsProxy{}; // 0x2D4
        float NetworkSimulatedSmoothLocationTime{}; // 0x2D8
        float NetworkSimulatedSmoothRotationTime{}; // 0x2DC
        float ListenServerNetworkSimulatedSmoothLocationTime{}; // 0x2E0
        float ListenServerNetworkSimulatedSmoothRotationTime{}; // 0x2E4
        float NetProxyShrinkRadius{}; // 0x2E8
        float NetProxyShrinkHalfHeight{}; // 0x2EC
        float NetworkMaxSmoothUpdateDistance{}; // 0x2F0
        float NetworkNoSmoothUpdateDistance{}; // 0x2F4
        float NetworkMinTimeBetweenClientAckGoodMoves{}; // 0x2F8
        float NetworkMinTimeBetweenClientAdjustments{}; // 0x2FC
        float NetworkMinTimeBetweenClientAdjustmentsLargeCorrection{}; // 0x300
        float NetworkLargeClientCorrectionDistance{}; // 0x304
        float LedgeCheckThreshold{}; // 0x308
        float JumpOutOfWaterPitch{}; // 0x30C
        FFindFloorResult CurrentFloor{}; // 0x310
        TEnumAsByte<EMovementMode> DefaultLandMovementMode{}; // 0x3A4
        TEnumAsByte<EMovementMode> DefaultWaterMovementMode{}; // 0x3A5
        TEnumAsByte<EMovementMode> GroundMovementMode{}; // 0x3A6
        uint8 bMaintainHorizontalGroundVelocity : 1{}; // 0x3A7 (0x1)
        uint8 bImpartBaseVelocityX : 1{}; // 0x3A7 (0x2)
        uint8 bImpartBaseVelocityY : 1{}; // 0x3A7 (0x4)
        uint8 bImpartBaseVelocityZ : 1{}; // 0x3A7 (0x8)
        uint8 bImpartBaseAngularVelocity : 1{}; // 0x3A7 (0x10)
        uint8 bJustTeleported : 1{}; // 0x3A7 (0x20)
        uint8 bNetworkUpdateReceived : 1{}; // 0x3A7 (0x40)
        uint8 bNetworkMovementModeChanged : 1{}; // 0x3A7 (0x80)
        uint8 bIgnoreClientMovementErrorChecksAndCorrection : 1{}; // 0x3A8 (0x1)
        uint8 bServerAcceptClientAuthoritativePosition : 1{}; // 0x3A8 (0x2)
        uint8 bNotifyApex : 1{}; // 0x3A8 (0x4)
        uint8 bCheatFlying : 1{}; // 0x3A8 (0x8)
        uint8 bWantsToCrouch : 1{}; // 0x3A8 (0x10)
        uint8 bCrouchMaintainsBaseLocation : 1{}; // 0x3A8 (0x20)
        uint8 bIgnoreBaseRotation : 1{}; // 0x3A8 (0x40)
        uint8 bFastAttachedMove : 1{}; // 0x3A8 (0x80)
        uint8 bAlwaysCheckFloor : 1{}; // 0x3A9 (0x1)
        uint8 bUseFlatBaseForFloorChecks : 1{}; // 0x3A9 (0x2)
        uint8 bPerformingJumpOff : 1{}; // 0x3A9 (0x4)
        uint8 bWantsToLeaveNavWalking : 1{}; // 0x3A9 (0x8)
        uint8 bUseRVOAvoidance : 1{}; // 0x3A9 (0x10)
        uint8 bRequestedMoveUseAcceleration : 1{}; // 0x3A9 (0x20)
        uint8 padding_22 : 1{}; // 0x3A9 (0x40)
        uint8 bWasSimulatingRootMotion : 1{}; // 0x3A9 (0x80)
        uint8 bAllowPhysicsRotationDuringAnimRootMotion : 1{}; // 0x3AA (0x1)
        uint8 bHasRequestedVelocity : 1{}; // 0x3AA (0x2)
        uint8 bRequestedMoveWithMaxSpeed : 1{}; // 0x3AA (0x4)
        uint8 bWasAvoidanceUpdated : 1{}; // 0x3AA (0x8)
        uint8 padding_23 : 1{}; // 0x3AA (0x10)
        uint8 padding_24 : 1{}; // 0x3AA (0x20)
        uint8 bProjectNavMeshWalking : 1{}; // 0x3AA (0x40)
        uint8 bProjectNavMeshOnBothWorldChannels : 1{}; // 0x3AA (0x80)
        uint8 padding_25[0x11]{}; // 0x3AB
        float AvoidanceConsiderationRadius{}; // 0x3BC
        FVector RequestedVelocity{}; // 0x3C0
        int32 AvoidanceUID{}; // 0x3CC
        FNavAvoidanceMask AvoidanceGroup{}; // 0x3D0
        FNavAvoidanceMask GroupsToAvoid{}; // 0x3D4
        FNavAvoidanceMask GroupsToIgnore{}; // 0x3D8
        float AvoidanceWeight{}; // 0x3DC
        FVector PendingLaunchVelocity{}; // 0x3E0
        uint8 padding_26[0xA4]{}; // 0x3EC
        float NavMeshProjectionInterval{}; // 0x490
        float NavMeshProjectionTimer{}; // 0x494
        float NavMeshProjectionInterpSpeed{}; // 0x498
        float NavMeshProjectionHeightScaleUp{}; // 0x49C
        float NavMeshProjectionHeightScaleDown{}; // 0x4A0
        float NavWalkingFloorDistTolerance{}; // 0x4A4
        FCharacterMovementComponentPostPhysicsTickFunction PostPhysicsTickFunction{}; // 0x4A8
        uint8 padding_27[0x18]{}; // 0x4F0
        float MinTimeBetweenTimeStampResets{}; // 0x508
        uint8 padding_28[0x4AC]{}; // 0x50C
        FRootMotionSourceGroup CurrentRootMotion{}; // 0x9B8
        FRootMotionSourceGroup ServerCorrectionRootMotion{}; // 0x9F0
        uint8 padding_29[0x98]{}; // 0xA28
        FRootMotionMovementParams RootMotionParams{}; // 0xAC0
        FVector AnimRootMotionVelocity{}; // 0xB00
        uint8 padding_30[0x24]{}; // 0xB0C

        // Functions.
        void SetWalkableFloorZ(float InWalkableFloorZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetWalkableFloorZ", 4)
            UE_COPY_PROPERTY_CUSTOM(InWalkableFloorZ, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWalkableFloorAngle(float InWalkableFloorAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetWalkableFloorAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(InWalkableFloorAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMovementMode(TEnumAsByte<EMovementMode> NewMovementMode, uint8 NewCustomMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetMovementMode", 2)
            UE_COPY_PROPERTY_CUSTOM(NewMovementMode, TEnumAsByte<EMovementMode>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewCustomMode, uint8, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetGroupsToIgnoreMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetGroupsToIgnoreMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetGroupsToIgnore(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetGroupsToIgnore", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGroupsToAvoidMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetGroupsToAvoidMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetGroupsToAvoid(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetGroupsToAvoid", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAvoidanceGroupMask(FNavAvoidanceMask& GroupMask)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetAvoidanceGroupMask", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GroupMask, FNavAvoidanceMask, 0x0)
        }
        void SetAvoidanceGroup(int32 GroupFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetAvoidanceGroup", 4)
            UE_COPY_PROPERTY_CUSTOM(GroupFlags, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAvoidanceEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:SetAvoidanceEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        float K2_GetWalkableFloorZ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_GetWalkableFloorZ", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float K2_GetWalkableFloorAngle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_GetWalkableFloorAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float K2_GetModifiedMaxAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_GetModifiedMaxAcceleration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void K2_FindFloor(FVector CapsuleLocation, FFindFloorResult& FloorResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_FindFloor", 160)
            UE_COPY_VECTOR(CapsuleLocation, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloorResult, FFindFloorResult, 0xC)
        }
        void K2_ComputeFloorDist(FVector CapsuleLocation, float LineDistance, float SweepDistance, float SweepRadius, FFindFloorResult& FloorResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:K2_ComputeFloorDist", 172)
            UE_COPY_VECTOR(CapsuleLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LineDistance, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SweepDistance, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SweepRadius, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FloorResult, FFindFloorResult, 0x18)
        }
        bool IsWalking()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:IsWalking", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsWalkable(FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:IsWalkable", 137)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        float GetValidPerchRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetValidPerchRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPerchRadiusThreshold()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetPerchRadiusThreshold", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UPrimitiveComponent* GetMovementBase()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMovementBase", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
        float GetMinAnalogSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMinAnalogSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxJumpHeightWithJumpTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMaxJumpHeightWithJumpTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxJumpHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMaxJumpHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxBrakingDeceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMaxBrakingDeceleration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetMaxAcceleration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetLastUpdateVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetLastUpdateVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FRotator GetLastUpdateRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetLastUpdateRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FVector GetLastUpdateLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetLastUpdateLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetImpartedMovementBaseVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetImpartedMovementBaseVelocity", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetCurrentAcceleration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetCurrentAcceleration", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        ACharacter* GetCharacterOwner()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetCharacterOwner", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACharacter*, 0x0)
        }
        float GetAnalogInputModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:GetAnalogInputModifier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void DisableMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:DisableMovement", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAccumulatedForces()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:ClearAccumulatedForces", 0)
            UE_CALL_FUNCTION()
        }
        void CapsuleTouched(UPrimitiveComponent* OverlappedComp, AActor* Other, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:CapsuleTouched", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComp, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Other, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void CalcVelocity(float DeltaTime, float Friction, bool bFluid, float BrakingDeceleration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:CalcVelocity", 16)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Friction, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bFluid, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BrakingDeceleration, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void AddImpulse(FVector Impulse, bool bVelocityChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:AddImpulse", 13)
            UE_COPY_VECTOR(Impulse, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bVelocityChange, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void AddForce(FVector Force)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CharacterMovementComponent:AddForce", 12)
            UE_COPY_VECTOR(Force, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
