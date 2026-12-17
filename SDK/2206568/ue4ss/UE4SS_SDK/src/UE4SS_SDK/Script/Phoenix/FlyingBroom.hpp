#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitectAsset.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/ClothMountTargets.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomDismountType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomMountErrorMessages.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBroomMountType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFlyingBroomHitObjectType.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ABiped_Player;
    class ABroomActionSpline;
    class ACharacter;
    class AEnemyBroomRider_AiController;
    class AFlyingBroom;
    class APawn;
    class UAblAbility;
    class UAkComponent;
    class UAnimationArchitectAsset;
    class UCapsuleComponent;
    class UCurveFloat;
    class UFlyingBroomAudio;
    class UFlyingBroomMovementComponent;
    class UFlyingBroomPhysics;
    class UMountHeightLimitComponent;
    class UMountStreamingComponent;
    class UObject;
    class UPhysicsAsset;
    class UScheduledEntity;
    class USkeletalMeshComponent;
    class USplineComponent;
    class UTriggerEffect;

    // Super Size: 0x2A8
    // Size: 0x990 (unaligned: 0x990, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AFlyingBroom : public WSDK::APawn
    {
    public:
        // Properties.
        TMap<EBroomMountErrorMessages, FName> BroomMountErrors{}; // 0x2A8
        APawn* MountedCharacter{}; // 0x2F8
        TWeakObjectPtr<ABroomActionSpline> BroomActionSpline{}; // 0x300
        FVector LastDirection{}; // 0x308
        float ActiveScale{}; // 0x314
        bool bScaleIn{}; // 0x318
        uint8 padding_1[0x7]{}; // 0x319
        UPhysicsAsset* BroomPhysicAssetForRiderCloth{}; // 0x320
        FClothMountTargets ClothMountTargets{}; // 0x328
        UCapsuleComponent* CapsuleComponent{}; // 0x340
        USkeletalMeshComponent* BroomMeshComponent{}; // 0x348
        USkeletalMeshComponent* BeaterMeshComponent{}; // 0x350
        UFlyingBroomMovementComponent* MovementComponent{}; // 0x358
        UMountStreamingComponent* MountStreamingComponent{}; // 0x360
        UMountHeightLimitComponent* MountHeightLimitComponent{}; // 0x368
        UAkComponent* AudioComponent{}; // 0x370
        TSubclassOf<UAblAbility> PlayerMountAbility{}; // 0x378
        TSubclassOf<UAblAbility> PlayerDismountDiveAbility{}; // 0x380
        TSubclassOf<UAblAbility> PlayerDismountGroundAbility{}; // 0x388
        TSubclassOf<UAblAbility> PlayerDismountGround2JogAbility{}; // 0x390
        TSubclassOf<UAblAbility> PlayerDismountInstantAbility{}; // 0x398
        TSubclassOf<UAblAbility> SwingBeaterAbility{}; // 0x3A0
        TSubclassOf<UAblAbility> SwingBeaterBackhandAbility{}; // 0x3A8
        TSubclassOf<UAblAbility> ThrowQuaffleAbility{}; // 0x3B0
        TSubclassOf<UAblAbility> StudentHoverBroomFlyAbility{}; // 0x3B8
        TSubclassOf<UAblAbility> StudentIdleAbility{}; // 0x3C0
        TSoftObjectPtr<UAnimationArchitectAsset> BroomRiderAnims{}; // 0x3C8
        UFlyingBroomAudio* FlyingBroomAudio{}; // 0x3F0
        UCurveFloat* DeadZoneCurve{}; // 0x3F8
        float DeadZone{}; // 0x400
        float FastFlightInputEaseSpeed{}; // 0x404
        FRuntimeFloatCurve FastFlightInputMagnitudeAdjustmentCurve{}; // 0x408
        float GroundDismountHeight{}; // 0x490
        float MinCollisionResponseSpeed{}; // 0x494
        uint8 padding_2[0x4]{}; // 0x498
        float IdleBreakTime{}; // 0x49C
        uint8 padding_3[0x2E0]{}; // 0x4A0
        float SpeedBoostUnavailableMessageTimeout{}; // 0x780
        uint8 padding_4[0x2C]{}; // 0x784
        TEnumAsByte<ECustomInterpType::Type> DecelerationInterpType{}; // 0x7B0
        uint8 padding_5[0x3]{}; // 0x7B1
        float DecelerationInterpSpeed{}; // 0x7B4
        uint8 padding_6[0x118]{}; // 0x7B8
        UTriggerEffect* pBoostTriggerEffect{}; // 0x8D0
        UTriggerEffect* pSpeedUpTriggerEffect{}; // 0x8D8
        UTriggerEffect* pInactiveTriggerEffect{}; // 0x8E0
        TSubclassOf<AEnemyBroomRider_AiController> MountedAIControllerClass{}; // 0x8E8
        AEnemyBroomRider_AiController* EnemyAIController{}; // 0x8F0
        uint8 padding_7[0x38]{}; // 0x8F8
        UFlyingBroomPhysics* StudentDefaultFlightData{}; // 0x930
        uint8 padding_8[0x58]{}; // 0x938

        // Functions.
        void UpdateRTPCValue(float InRTPCValue, FString& RTPC, FVector2D ValueRange, FVector2D AudioValueRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:UpdateRTPCValue", 40)
            UE_COPY_PROPERTY_CUSTOM(InRTPCValue, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RTPC, FString, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ValueRange.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ValueRange.Y, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AudioValueRange.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AudioValueRange.Y, 0x20, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateBroomAudio(UFlyingBroomAudio* BroomAudio)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:UpdateBroomAudio", 8)
            UE_COPY_PROPERTY_CUSTOM(BroomAudio, UFlyingBroomAudio*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool Teleport(FVector DestLocation, float DestYaw, bool ResetCamera, bool TeleportPhysics)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:Teleport", 19)
            UE_COPY_VECTOR(DestLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DestYaw, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ResetCamera, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TeleportPhysics, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x12)
        }
        void SupressHoverDisabledUI(bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:SupressHoverDisabledUI", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartSettingMaxFlyHeightValue(float Value, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:StartSettingMaxFlyHeightValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingForceHoverValue(bool bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:StartSettingForceHoverValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingDismountAllowedValue(bool bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:StartSettingDismountAllowedValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingDisableInputValue(bool bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:StartSettingDisableInputValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingDisableBarrelRollValue(bool bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:StartSettingDisableBarrelRollValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingBoostAllowedValue(bool bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:StartSettingBoostAllowedValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowBroomHUD(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:ShowBroomHUD", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerOnBroom(ABiped_Player* BipedPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:SetupPlayerOnBroom", 8)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupBroomComponents(UCapsuleComponent* Capsule, UFlyingBroomMovementComponent* Movement, USkeletalMeshComponent* Mesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:SetupBroomComponents", 24)
            UE_COPY_PROPERTY_CUSTOM(Capsule, UCapsuleComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Movement, UFlyingBroomMovementComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Mesh, USkeletalMeshComponent*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetSplineComponent(USplineComponent* InSplineComponent, bool bTeleportToStart)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:SetSplineComponent", 9)
            UE_COPY_PROPERTY_CUSTOM(InSplineComponent, USplineComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTeleportToStart, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetScaleInfo(bool bInScaleIn, float InActiveScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:SetScaleInfo", 8)
            UE_COPY_PROPERTY_CUSTOM(bInScaleIn, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InActiveScale, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMaxFlyingSpeed(float Speed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:SetMaxFlyingSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceLand(bool bInForceLand)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:SetForceLand", 1)
            UE_COPY_PROPERTY_CUSTOM(bInForceLand, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SafeDismountHeightCheck()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:SafeDismountHeightCheck", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveRiderClothCollisionSources(ACharacter* Character, bool bRemoveDelegates)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:RemoveRiderClothCollisionSources", 9)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRemoveDelegates, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void PushFlightDataOntoStack(UFlyingBroomPhysics* NewFlightData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:PushFlightDataOntoStack", 8)
            UE_COPY_PROPERTY_CUSTOM(NewFlightData, UFlyingBroomPhysics*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopFlightDataOffStack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:PopFlightDataOffStack", 0)
            UE_CALL_FUNCTION()
        }
        void OnTurboStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnTurboStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnPlayerMountBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnPlayerMountBroom", 0)
            UE_CALL_FUNCTION()
        }
        void OnPlayerDismountBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnPlayerDismountBroom", 0)
            UE_CALL_FUNCTION()
        }
        void OnNPCMountBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnNPCMountBroom", 0)
            UE_CALL_FUNCTION()
        }
        void OnNPCDismountBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnNPCDismountBroom", 0)
            UE_CALL_FUNCTION()
        }
        void OnMountedNPCHiddenIsChanged(UScheduledEntity* inParticipant, bool inHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnMountedNPCHiddenIsChanged", 9)
            UE_COPY_PROPERTY_CUSTOM(inParticipant, UScheduledEntity*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inHidden, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnLeaveBoostZone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnLeaveBoostZone", 0)
            UE_CALL_FUNCTION()
        }
        void OnEnterBoostZone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnEnterBoostZone", 0)
            UE_CALL_FUNCTION()
        }
        void OnBoostStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnBoostStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnBarrelRollStart(bool bRollLeft)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnBarrelRollStart", 1)
            UE_COPY_PROPERTY_CUSTOM(bRollLeft, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnActorIsHiddenChanged(bool NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:OnActorIsHiddenChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsInTurbo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:IsInTurbo", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInHoverMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:IsInHoverMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInBoost()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:IsInBoost", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsForceLanding()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:IsForceLanding", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBoostRecharging()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:IsBoostRecharging", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetMaxBoostMeter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:GetMaxBoostMeter", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TEnumAsByte<EFlyingBroomHitObjectType> GetLastHitObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:GetLastHitObject", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EFlyingBroomHitObjectType>, 0x0)
        }
        TEnumAsByte<EBroomDismountType> GetDismountType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:GetDismountType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EBroomDismountType>, 0x0)
        }
        float GetBoostMeterAmount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:GetBoostMeterAmount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void FinishSettingMaxFlyHeightValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:FinishSettingMaxFlyHeightValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingForceHoverValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:FinishSettingForceHoverValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingDismountAllowedValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:FinishSettingDismountAllowedValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingDisableInputValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:FinishSettingDisableInputValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingDisableBarrelRollValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:FinishSettingDisableBarrelRollValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingBoostAllowedValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:FinishSettingBoostAllowedValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void EnableMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:EnableMovement", 0)
            UE_CALL_FUNCTION()
        }
        void EnableMountedRiderIKSetup(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:EnableMountedRiderIKSetup", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DismountBroom(ABiped_Player* Player, bool Instant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:DismountBroom", 9)
            UE_COPY_PROPERTY_CUSTOM(Player, ABiped_Player*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Instant, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void DisableSpellHUD(bool DisableSpellHUD, bool DisableHealtHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:DisableSpellHUD", 2)
            UE_COPY_PROPERTY_CUSTOM(DisableSpellHUD, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DisableHealtHUD, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void DisableMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:DisableMovement", 0)
            UE_CALL_FUNCTION()
        }
        void DetachPlayerFromBroomOnDismount(ABiped_Player* BipedPlayer, AFlyingBroom* BroomProp, float VelocityDamping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:DetachPlayerFromBroomOnDismount", 20)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BroomProp, AFlyingBroom*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VelocityDamping, float, 0x10)
            UE_CALL_FUNCTION()
        }
        bool CanIdleBreak()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:CanIdleBreak", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BroomEvent(FName EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:BroomEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttachPlayerToBroomOnMount(ABiped_Player* BipedPlayer, AFlyingBroom* BroomProp, TEnumAsByte<EBroomMountType> InMountType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:AttachPlayerToBroomOnMount", 17)
            UE_COPY_PROPERTY_CUSTOM(BipedPlayer, ABiped_Player*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BroomProp, AFlyingBroom*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InMountType, TEnumAsByte<EBroomMountType>, 0x10)
            UE_CALL_FUNCTION()
        }
        void ApplyBroomStats()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:ApplyBroomStats", 0)
            UE_CALL_FUNCTION()
        }
        bool AllowDismount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:AllowDismount", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AIMountBroom(ACharacter* Character, UFlyingBroomPhysics* FlightData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:AIMountBroom", 16)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FlightData, UFlyingBroomPhysics*, 0x8)
            UE_CALL_FUNCTION()
        }
        void AIDismountBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:AIDismountBroom", 0)
            UE_CALL_FUNCTION()
        }
        void AddRiderClothCollisionSources(ACharacter* Character)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:AddRiderClothCollisionSources", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddBoostPercentage(float percent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:AddBoostPercentage", 4)
            UE_COPY_PROPERTY_CUSTOM(percent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AcceleratePressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FlyingBroom:AcceleratePressed", 0)
            UE_CALL_FUNCTION()
        }
    };


}
