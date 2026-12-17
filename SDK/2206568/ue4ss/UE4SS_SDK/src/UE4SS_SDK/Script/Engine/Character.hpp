#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BasedMovementInfo.hpp>
#include <UE4SS_SDK/Script/Engine/CharacterMoveResponsePackedBits.hpp>
#include <UE4SS_SDK/Script/Engine/CharacterServerMovePackedBits.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>
#include <UE4SS_SDK/Script/Engine/RepRootMotionMontage.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionMovementParams.hpp>
#include <UE4SS_SDK/Script/Engine/RootMotionSourceGroup.hpp>
#include <UE4SS_SDK/Script/Engine/SimulatedRootMotionReplicatedMove.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize10.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantize100.hpp>
#include <UE4SS_SDK/Script/Engine/Vector_NetQuantizeNormal.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimMontage;
    class UCapsuleComponent;
    class UCharacterMovementComponent;
    class UPrimitiveComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x10)
    class RC_UE4SS_SDK_API ACharacter : public WSDK::APawn
    {
    public:
        // Properties.
        USkeletalMeshComponent* Mesh{}; // 0x2A8
        UCharacterMovementComponent* CharacterMovement{}; // 0x2B0
        UCapsuleComponent* CapsuleComponent{}; // 0x2B8
        FBasedMovementInfo BasedMovement{}; // 0x2C0
        FBasedMovementInfo ReplicatedBasedMovement{}; // 0x2F0
        float AnimRootMotionTranslationScale{}; // 0x320
        FVector BaseTranslationOffset{}; // 0x324
        FQuat BaseRotationOffset{}; // 0x330
        float ReplicatedServerLastTransformUpdateTimeStamp{}; // 0x340
        float ReplayLastTransformUpdateTimeStamp{}; // 0x344
        uint8 ReplicatedMovementMode{}; // 0x348
        bool bInBaseReplication{}; // 0x349
        uint8 padding_1[0x2]{}; // 0x34A
        float CrouchedEyeHeight{}; // 0x34C
        uint8 bIsCrouched : 1{}; // 0x350 (0x1)
        uint8 bProxyIsJumpForceApplied : 1{}; // 0x350 (0x2)
        uint8 bPressedJump : 1{}; // 0x350 (0x4)
        uint8 bClientUpdating : 1{}; // 0x350 (0x8)
        uint8 bClientWasFalling : 1{}; // 0x350 (0x10)
        uint8 bClientResimulateRootMotion : 1{}; // 0x350 (0x20)
        uint8 bClientResimulateRootMotionSources : 1{}; // 0x350 (0x40)
        uint8 bSimGravityDisabled : 1{}; // 0x350 (0x80)
        uint8 bClientCheckEncroachmentOnNetUpdate : 1{}; // 0x351 (0x1)
        uint8 bServerMoveIgnoreRootMotion : 1{}; // 0x351 (0x2)
        uint8 bWasJumping : 1{}; // 0x351 (0x4)
        uint8 padding_2 : 1{}; // 0x351 (0x8)
        uint8 padding_3 : 1{}; // 0x351 (0x10)
        uint8 padding_4 : 1{}; // 0x351 (0x20)
        uint8 padding_5 : 1{}; // 0x351 (0x40)
        uint8 padding_6 : 1{}; // 0x351 (0x80)
        uint8 padding_7[0x2]{}; // 0x352
        float JumpKeyHoldTime{}; // 0x354
        float JumpForceTimeRemaining{}; // 0x358
        float ProxyJumpForceStartedTime{}; // 0x35C
        float JumpMaxHoldTime{}; // 0x360
        int32 JumpMaxCount{}; // 0x364
        int32 JumpCurrentCount{}; // 0x368
        int32 JumpCurrentCountPreJump{}; // 0x36C
        uint8 padding_8[0x8]{}; // 0x370
        FMulticastScriptDelegate OnReachedJumpApex{}; // 0x378
        uint8 padding_9[0x10]{}; // 0x388
        FMulticastScriptDelegate MovementModeChangedDelegate{}; // 0x398
        FMulticastScriptDelegate OnCharacterMovementUpdated{}; // 0x3A8
        FRootMotionSourceGroup SavedRootMotion{}; // 0x3B8
        FRootMotionMovementParams ClientRootMotionParams{}; // 0x3F0
        TArray<FSimulatedRootMotionReplicatedMove> RootMotionRepMoves{}; // 0x430
        FRepRootMotionMontage RepRootMotion{}; // 0x440
        uint8 padding_10[0x8]{}; // 0x4D8

        // Functions.
        void UnCrouch(bool bClientSimulation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:UnCrouch", 1)
            UE_COPY_PROPERTY_CUSTOM(bClientSimulation, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopJumping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:StopJumping", 0)
            UE_CALL_FUNCTION()
        }
        void StopAnimMontage(UAnimMontage* AnimMontage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:StopAnimMontage", 8)
            UE_COPY_PROPERTY_CUSTOM(AnimMontage, UAnimMontage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerMovePacked(FCharacterServerMovePackedBits& PackedBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ServerMovePacked", 152)
            UE_CALL_FUNCTION()
        }
        void ServerMoveOld(float OldTimeStamp, FVector_NetQuantize10 OldAccel, uint8 OldMoveFlags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ServerMoveOld", 17)
            UE_COPY_PROPERTY_CUSTOM(OldTimeStamp, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OldMoveFlags, uint8, 0x10)
            UE_CALL_FUNCTION()
        }
        void ServerMoveNoBase(float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 CompressedMoveFlags, uint8 ClientRoll, uint32 View, uint8 ClientMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ServerMoveNoBase", 37)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompressedMoveFlags, uint8, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(ClientRoll, uint8, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(View, uint32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ClientMovementMode, uint8, 0x24)
            UE_CALL_FUNCTION()
        }
        void ServerMoveDualNoBase(float TimeStamp0, FVector_NetQuantize10 InAccel0, uint8 PendingFlags, uint32 View0, float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 NewFlags, uint8 ClientRoll, uint32 View, uint8 ClientMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ServerMoveDualNoBase", 61)
            UE_COPY_PROPERTY_CUSTOM(TimeStamp0, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PendingFlags, uint8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(View0, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(NewFlags, uint8, 0x34)
            UE_COPY_PROPERTY_CUSTOM(ClientRoll, uint8, 0x35)
            UE_COPY_PROPERTY_CUSTOM(View, uint32, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ClientMovementMode, uint8, 0x3C)
            UE_CALL_FUNCTION()
        }
        void ServerMoveDualHybridRootMotion(float TimeStamp0, FVector_NetQuantize10 InAccel0, uint8 PendingFlags, uint32 View0, float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 NewFlags, uint8 ClientRoll, uint32 View, UPrimitiveComponent* ClientMovementBase, FName ClientBaseBoneName, uint8 ClientMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ServerMoveDualHybridRootMotion", 81)
            UE_COPY_PROPERTY_CUSTOM(TimeStamp0, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PendingFlags, uint8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(View0, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(NewFlags, uint8, 0x34)
            UE_COPY_PROPERTY_CUSTOM(ClientRoll, uint8, 0x35)
            UE_COPY_PROPERTY_CUSTOM(View, uint32, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ClientMovementBase, UPrimitiveComponent*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ClientBaseBoneName, FName, 0x48)
            UE_COPY_PROPERTY_CUSTOM(ClientMovementMode, uint8, 0x50)
            UE_CALL_FUNCTION()
        }
        void ServerMoveDual(float TimeStamp0, FVector_NetQuantize10 InAccel0, uint8 PendingFlags, uint32 View0, float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 NewFlags, uint8 ClientRoll, uint32 View, UPrimitiveComponent* ClientMovementBase, FName ClientBaseBoneName, uint8 ClientMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ServerMoveDual", 81)
            UE_COPY_PROPERTY_CUSTOM(TimeStamp0, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PendingFlags, uint8, 0x10)
            UE_COPY_PROPERTY_CUSTOM(View0, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(NewFlags, uint8, 0x34)
            UE_COPY_PROPERTY_CUSTOM(ClientRoll, uint8, 0x35)
            UE_COPY_PROPERTY_CUSTOM(View, uint32, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ClientMovementBase, UPrimitiveComponent*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ClientBaseBoneName, FName, 0x48)
            UE_COPY_PROPERTY_CUSTOM(ClientMovementMode, uint8, 0x50)
            UE_CALL_FUNCTION()
        }
        void ServerMove(float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 CompressedMoveFlags, uint8 ClientRoll, uint32 View, UPrimitiveComponent* ClientMovementBase, FName ClientBaseBoneName, uint8 ClientMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ServerMove", 57)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompressedMoveFlags, uint8, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(ClientRoll, uint8, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(View, uint32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ClientMovementBase, UPrimitiveComponent*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ClientBaseBoneName, FName, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ClientMovementMode, uint8, 0x38)
            UE_CALL_FUNCTION()
        }
        void RootMotionDebugClientPrintOnScreen(FString& inString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:RootMotionDebugClientPrintOnScreen", 16)
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        float PlayAnimMontage(UAnimMontage* AnimMontage, float InPlayRate, FName StartSectionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:PlayAnimMontage", 24)
            UE_COPY_PROPERTY_CUSTOM(AnimMontage, UAnimMontage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(StartSectionName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        void OnWalkingOffLedge(FVector& PreviousFloorImpactNormal, FVector& PreviousFloorContactNormal, FVector& PreviousLocation, float TimeDelta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:OnWalkingOffLedge", 40)
            UE_COPY_PROPERTY_CUSTOM(TimeDelta, float, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PreviousFloorImpactNormal, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PreviousFloorContactNormal, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(PreviousLocation, FVector, 0x18)
        }
        void OnRep_RootMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:OnRep_RootMotion", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplicatedBasedMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:OnRep_ReplicatedBasedMovement", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ReplayLastTransformUpdateTimeStamp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:OnRep_ReplayLastTransformUpdateTimeStamp", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_IsCrouched()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:OnRep_IsCrouched", 0)
            UE_CALL_FUNCTION()
        }
        void OnLaunched(FVector LaunchVelocity, bool bXYOverride, bool bZOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:OnLaunched", 14)
            UE_COPY_VECTOR(LaunchVelocity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bXYOverride, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bZOverride, bool, 0xD)
            UE_CALL_FUNCTION()
        }
        void OnLanded(FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:OnLanded", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
        }
        void OnJumped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:OnJumped", 0)
            UE_CALL_FUNCTION()
        }
        void LaunchCharacter(FVector LaunchVelocity, bool bXYOverride, bool bZOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:LaunchCharacter", 14)
            UE_COPY_VECTOR(LaunchVelocity, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bXYOverride, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bZOverride, bool, 0xD)
            UE_CALL_FUNCTION()
        }
        void K2_UpdateCustomMovement(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:K2_UpdateCustomMovement", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_OnStartCrouch(float HalfHeightAdjust, float ScaledHalfHeightAdjust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:K2_OnStartCrouch", 8)
            UE_COPY_PROPERTY_CUSTOM(HalfHeightAdjust, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScaledHalfHeightAdjust, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void K2_OnMovementModeChanged(TEnumAsByte<EMovementMode> PrevMovementMode, TEnumAsByte<EMovementMode> NewMovementMode, uint8 PrevCustomMode, uint8 NewCustomMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:K2_OnMovementModeChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementMode, TEnumAsByte<EMovementMode>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewMovementMode, TEnumAsByte<EMovementMode>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(PrevCustomMode, uint8, 0x2)
            UE_COPY_PROPERTY_CUSTOM(NewCustomMode, uint8, 0x3)
            UE_CALL_FUNCTION()
        }
        void K2_OnEndCrouch(float HalfHeightAdjust, float ScaledHalfHeightAdjust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:K2_OnEndCrouch", 8)
            UE_COPY_PROPERTY_CUSTOM(HalfHeightAdjust, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScaledHalfHeightAdjust, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void Jump()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:Jump", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPlayingRootMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:IsPlayingRootMotion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlayingNetworkedRootMotionMontage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:IsPlayingNetworkedRootMotionMontage", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsJumpProvidingForce()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:IsJumpProvidingForce", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasAnyRootMotion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:HasAnyRootMotion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UAnimMontage* GetCurrentMontage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:GetCurrentMontage", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAnimMontage*, 0x0)
        }
        FVector GetBaseTranslationOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:GetBaseTranslationOffset", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FRotator GetBaseRotationOffsetRotator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:GetBaseRotationOffsetRotator", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        float GetAnimRootMotionTranslationScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:GetAnimRootMotionTranslationScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void Crouch(bool bClientSimulation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:Crouch", 1)
            UE_COPY_PROPERTY_CUSTOM(bClientSimulation, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientVeryShortAdjustPosition(float Timestamp, FVector NewLoc, UPrimitiveComponent* NewBase, FName NewBaseBoneName, bool bHasBase, bool bBaseRelativePosition, uint8 ServerMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientVeryShortAdjustPosition", 35)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x0)
            UE_COPY_VECTOR(NewLoc, 0x4)
            UE_COPY_PROPERTY_CUSTOM(NewBase, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NewBaseBoneName, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bHasBase, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bBaseRelativePosition, bool, 0x21)
            UE_COPY_PROPERTY_CUSTOM(ServerMovementMode, uint8, 0x22)
            UE_CALL_FUNCTION()
        }
        void ClientMoveResponsePacked(FCharacterMoveResponsePackedBits& PackedBits)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientMoveResponsePacked", 152)
            UE_CALL_FUNCTION()
        }
        void ClientCheatWalk()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientCheatWalk", 0)
            UE_CALL_FUNCTION()
        }
        void ClientCheatGhost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientCheatGhost", 0)
            UE_CALL_FUNCTION()
        }
        void ClientCheatFly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientCheatFly", 0)
            UE_CALL_FUNCTION()
        }
        void ClientAdjustRootMotionSourcePosition(float Timestamp, FRootMotionSourceGroup ServerRootMotion, bool bHasAnimRootMotion, float ServerMontageTrackPosition, FVector ServerLoc, FVector_NetQuantizeNormal ServerRotation, float ServerVelZ, UPrimitiveComponent* ServerBase, FName ServerBoneName, bool bHasBase, bool bBaseRelativePosition, uint8 ServerMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientAdjustRootMotionSourcePosition", 123)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, ServerRootMotion.bHasAdditiveSources, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, ServerRootMotion.bHasOverrideSources, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, ServerRootMotion.bHasOverrideSourcesWithIgnoreZAccumulate, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, ServerRootMotion.bIsAdditiveVelocityApplied, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRootMotionSourceSettings, ServerRootMotion.LastAccumulatedSettings, 0x8, 0x29)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector_NetQuantize10, ServerRootMotion.LastPreAdditiveVelocity, 0x8, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(bHasAnimRootMotion, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(ServerMontageTrackPosition, float, 0x44)
            UE_COPY_VECTOR(ServerLoc, 0x48)
            UE_COPY_PROPERTY_CUSTOM(ServerVelZ, float, 0x60)
            UE_COPY_PROPERTY_CUSTOM(ServerBase, UPrimitiveComponent*, 0x68)
            UE_COPY_PROPERTY_CUSTOM(ServerBoneName, FName, 0x70)
            UE_COPY_PROPERTY_CUSTOM(bHasBase, bool, 0x78)
            UE_COPY_PROPERTY_CUSTOM(bBaseRelativePosition, bool, 0x79)
            UE_COPY_PROPERTY_CUSTOM(ServerMovementMode, uint8, 0x7A)
            UE_CALL_FUNCTION()
        }
        void ClientAdjustRootMotionPosition(float Timestamp, float ServerMontageTrackPosition, FVector ServerLoc, FVector_NetQuantizeNormal ServerRotation, float ServerVelZ, UPrimitiveComponent* ServerBase, FName ServerBoneName, bool bHasBase, bool bBaseRelativePosition, uint8 ServerMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientAdjustRootMotionPosition", 59)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ServerMontageTrackPosition, float, 0x4)
            UE_COPY_VECTOR(ServerLoc, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ServerVelZ, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ServerBase, UPrimitiveComponent*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ServerBoneName, FName, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bHasBase, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bBaseRelativePosition, bool, 0x39)
            UE_COPY_PROPERTY_CUSTOM(ServerMovementMode, uint8, 0x3A)
            UE_CALL_FUNCTION()
        }
        void ClientAdjustPosition(float Timestamp, FVector NewLoc, FVector NewVel, UPrimitiveComponent* NewBase, FName NewBaseBoneName, bool bHasBase, bool bBaseRelativePosition, uint8 ServerMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientAdjustPosition", 51)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x0)
            UE_COPY_VECTOR(NewLoc, 0x4)
            UE_COPY_VECTOR(NewVel, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NewBase, UPrimitiveComponent*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(NewBaseBoneName, FName, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bHasBase, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bBaseRelativePosition, bool, 0x31)
            UE_COPY_PROPERTY_CUSTOM(ServerMovementMode, uint8, 0x32)
            UE_CALL_FUNCTION()
        }
        void ClientAckGoodMove(float Timestamp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:ClientAckGoodMove", 4)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CanJumpInternal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:CanJumpInternal", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanJump()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:CanJump", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanCrouch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:CanCrouch", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CacheInitialMeshOffset(FVector MeshRelativeLocation, FRotator MeshRelativeRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Character:CacheInitialMeshOffset", 24)
            UE_COPY_VECTOR(MeshRelativeLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, MeshRelativeRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, MeshRelativeRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, MeshRelativeRotation.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
