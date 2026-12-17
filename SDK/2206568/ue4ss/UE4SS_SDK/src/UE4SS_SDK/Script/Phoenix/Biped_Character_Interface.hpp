#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLedgeState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EJumpingType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EDynamicForceFeedbackAction.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarInt32.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAdditiveBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFullBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EParryState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPartialBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EReactionState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Character;
    class APawn;
    class APickupTool;
    class AWandTool;
    class UCurveFloat;
    class UPrimitiveComponent;
    class USkeletalMeshComponent;
    class UStickFlickWatcherRecord;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IBiped_Character_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UseInventoryItemByName(FName InventoryObjectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:UseInventoryItemByName", 8)
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnLockOnToActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:UnLockOnToActor", 0)
            UE_CALL_FUNCTION()
        }
        void UnEquipWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:UnEquipWand", 0)
            UE_CALL_FUNCTION()
        }
        void StopMove()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:StopMove", 0)
            UE_CALL_FUNCTION()
        }
        APawn* SpawnStudent(TSubclassOf<ABiped_Character> StudentClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SpawnStudent", 16)
            UE_COPY_PROPERTY_CUSTOM(StudentClass, TSubclassOf<ABiped_Character>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x8)
        }
        AActor* SpawnLookAtTarget(TSubclassOf<AActor> SpawnActorClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SpawnLookAtTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnActorClass, TSubclassOf<AActor>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        AActor* SpawnFaceTarget(TSubclassOf<AActor> SpawnActorClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SpawnFaceTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnActorClass, TSubclassOf<AActor>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void SetSpellCastHandle(int32 InSpellCastHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetSpellCastHandle", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpellCastHandle, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRootMotionOffsets(FVector& TranslationOffset, FRotator& RotationOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetRootMotionOffsets", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TranslationOffset, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RotationOffset, FRotator, 0xC)
        }
        void SetRootMotionOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetRootMotionOffset", 0)
            UE_CALL_FUNCTION()
        }
        void SetRightArmState(TEnumAsByte<ERightArmState::Type> InState, TEnumAsByte<ERightArmPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetRightArmState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ERightArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ERightArmPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetPickupTool(APickupTool* InPickupTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetPickupTool", 8)
            UE_COPY_PROPERTY_CUSTOM(InPickupTool, APickupTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPhoenixCameraRotation(FRotator& DesiredRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetPhoenixCameraRotation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DesiredRotation, FRotator, 0x0)
        }
        void SetPhoenixCameraLookAt_TimeBased(FVector& LookAtPoint, float LookAtTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetPhoenixCameraLookAt_TimeBased", 16)
            UE_COPY_PROPERTY_CUSTOM(LookAtTime, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LookAtPoint, FVector, 0x0)
        }
        void SetPhoenixCameraLookAt_ActorAndTime(AActor* LookAtActor, float LookAtTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetPhoenixCameraLookAt_ActorAndTime", 12)
            UE_COPY_PROPERTY_CUSTOM(LookAtActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LookAtTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPhoenixCameraLookAt_Actor(AActor* LookAtActor, float ScaleSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetPhoenixCameraLookAt_Actor", 12)
            UE_COPY_PROPERTY_CUSTOM(LookAtActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScaleSpeed, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPhoenixCameraLookAt(FVector& LookAtPoint, float ScaleSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetPhoenixCameraLookAt", 16)
            UE_COPY_PROPERTY_CUSTOM(ScaleSpeed, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LookAtPoint, FVector, 0x0)
        }
        void SetPartialBodyState(TEnumAsByte<EPartialBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetPartialBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EPartialBodyState::Type>, 0x0)
        }
        void SetParryState(TEnumAsByte<EParryState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetParryState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void SetFullBodyStateLast(TEnumAsByte<EFullBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetFullBodyStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void SetFullBodyState(TEnumAsByte<EFullBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetFullBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void SetFinisherOptimalRatio(float OptimalRatio, TEnumAsByte<EDynamicForceFeedbackAction::Type> FeedbackAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetFinisherOptimalRatio", 5)
            UE_COPY_PROPERTY_CUSTOM(OptimalRatio, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FeedbackAction, TEnumAsByte<EDynamicForceFeedbackAction::Type>, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetAdditiveBodyState(TEnumAsByte<EAdditiveBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:SetAdditiveBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EAdditiveBodyState::Type>, 0x0)
        }
        void ResetPhoenixCameraRotation(float ResetSpeed, UCurveFloat* ResetSpeedCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ResetPhoenixCameraRotation", 16)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeedCurve, UCurveFloat*, 0x8)
            UE_CALL_FUNCTION()
        }
        void RequestStick(float StickX, float StickY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:RequestStick", 8)
            UE_COPY_PROPERTY_CUSTOM(StickX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StickY, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void RequestMove(float StickX, float StickY, float DeltaTime, float& Speed, float& Direction, float& LookAtDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:RequestMove", 24)
            UE_COPY_PROPERTY_CUSTOM(StickX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StickY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Speed, float, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Direction, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(LookAtDirection, float, 0x14)
        }
        void ReleasePhoenixCameraLookAt()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ReleasePhoenixCameraLookAt", 0)
            UE_CALL_FUNCTION()
        }
        void ReadyModeStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ReadyModeStop", 0)
            UE_CALL_FUNCTION()
        }
        void ReadyModeStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ReadyModeStart", 0)
            UE_CALL_FUNCTION()
        }
        bool QuickActionInteract()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:QuickActionInteract", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void PushDisableStack(FName_GameLogicVarInt32 StackName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:PushDisableStack", 8)
            UE_CALL_FUNCTION()
        }
        bool ProcessStick(float StickX, float StickY, float DeltaTime, UCurveFloat* DeadZoneCurve, UCurveFloat* SpeedCurve, UCurveFloat* SpeedGovernorCurve, float& WorldSpeed, FVector& WorldDirection, TEnumAsByte<ECustomInterpType::Type> InterpType, float InterpSpeed, float StickMagReductionDelayTimer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ProcessStick", 69)
            UE_COPY_PROPERTY_CUSTOM(StickX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StickY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeadZoneCurve, UCurveFloat*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SpeedCurve, UCurveFloat*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SpeedGovernorCurve, UCurveFloat*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InterpType, TEnumAsByte<ECustomInterpType::Type>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(InterpSpeed, float, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(StickMagReductionDelayTimer, float, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldSpeed, float, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldDirection, FVector, 0x2C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x44)
        }
        void PopDisableStack(FName_GameLogicVarInt32 StackName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:PopDisableStack", 8)
            UE_CALL_FUNCTION()
        }
        void PauseMenuStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:PauseMenuStart", 0)
            UE_CALL_FUNCTION()
        }
        FName ParkourJump(FName DefaultNode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ParkourJump", 16)
            UE_COPY_PROPERTY_CUSTOM(DefaultNode, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        void LockOnToActor(AActor* InLockOnActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:LockOnToActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InLockOnActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockOnCamFlick(UStickFlickWatcherRecord* InStickFlickWatcherRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:LockOnCamFlick", 8)
            UE_COPY_PROPERTY_CUSTOM(InStickFlickWatcherRecord, UStickFlickWatcherRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockOnCameraMoving(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:LockOnCameraMoving", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsInReadyMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:IsInReadyMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:IsDead", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InstaUseInventoryItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:InstaUseInventoryItem", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InLockOnMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:InLockOnMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AWandTool* GetWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetWand", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AWandTool*, 0x0)
        }
        FVector GetToTargetDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetToTargetDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetTargetDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetTargetDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetTargetDestination()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetTargetDestination", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UPrimitiveComponent* GetTargetComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetTargetComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
        FName GetTargetBoneName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetTargetBoneName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        void GetSpellCastHandle(int32& OutSpellCastHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetSpellCastHandle", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpellCastHandle, int32, 0x0)
        }
        UCurveFloat* GetSpeedGovernorCurve()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetSpeedGovernorCurve", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCurveFloat*, 0x0)
        }
        UCurveFloat* GetSpeedCurve(bool& bIgnoreGovernor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetSpeedCurve", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIgnoreGovernor, bool, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UCurveFloat*, 0x8)
        }
        USkeletalMeshComponent* GetSkeletalMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetSkeletalMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshComponent*, 0x0)
        }
        void GetRootMotionOffset(FVector& OutTranslationOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetRootMotionOffset", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTranslationOffset, FVector, 0x0)
        }
        TEnumAsByte<ERightArmState::Type> GetRightArmState(TEnumAsByte<ERightArmPriority::Type> InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetRightArmState", 2)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ERightArmPriority::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERightArmState::Type>, 0x1)
        }
        float GetPutdownToolHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetPutdownToolHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPickupToolHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetPickupToolHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        APickupTool* GetPickupTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetPickupTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APickupTool*, 0x0)
        }
        void GetPartialBodyState(TEnumAsByte<EPartialBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetPartialBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EPartialBodyState::Type>, 0x0)
        }
        void GetParryState(TEnumAsByte<EParryState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetParryState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        FInventoryResult GetInventoryResult()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetInventoryResult", 136)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FInventoryResult, 0x0)
        }
        AActor* GetHighlitActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetHighlitActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void GetFullBodyStateLast(TEnumAsByte<EFullBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetFullBodyStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void GetFullBodyState(TEnumAsByte<EFullBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetFullBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        FVector GetBestLockOnActor_WorldLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetBestLockOnActor_WorldLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetBestLockOnActor_ScreenLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetBestLockOnActor_ScreenLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        AActor* GetBestLockOnActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetBestLockOnActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FVector GetBestAutoTargetActor_WorldLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetBestAutoTargetActor_WorldLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        AActor* GetBestAutoTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetBestAutoTargetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FVector GetAutoTargetUpDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetAutoTargetUpDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetAutoTargetFocusDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetAutoTargetFocusDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void GetAdditiveBodyState(TEnumAsByte<EAdditiveBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:GetAdditiveBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EAdditiveBodyState::Type>, 0x0)
        }
        void FullyResetPhoenixCamera(float ResetSpeed, UCurveFloat* ResetSpeedCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:FullyResetPhoenixCamera", 16)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeedCurve, UCurveFloat*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FlooStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:FlooStart", 0)
            UE_CALL_FUNCTION()
        }
        void EquipWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:EquipWand", 0)
            UE_CALL_FUNCTION()
        }
        void ComputeReaction(FVector HitLocation, FVector TraceDirection, FString& OverrideName, TEnumAsByte<EReactionState::Type>& ReactionState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ComputeReaction", 41)
            UE_COPY_VECTOR(HitLocation, 0x0)
            UE_COPY_VECTOR(TraceDirection, 0xC)
            UE_COPY_PROPERTY_CUSTOM(OverrideName, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReactionState, TEnumAsByte<EReactionState::Type>, 0x28)
        }
        void ComputeAttack(AActor*& TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ComputeAttack", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
        }
        float ComputeAngleToDesiredDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ComputeAngleToDesiredDirection", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void ClearStick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:ClearStick", 0)
            UE_CALL_FUNCTION()
        }
        FVector CalculateLookAtDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:CalculateLookAtDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void CalculateClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutState, TEnumAsByte<EJumpingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character_Interface:CalculateClimbingLedgeState", 2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EJumpingType::Type>, 0x1)
        }
    };


}
