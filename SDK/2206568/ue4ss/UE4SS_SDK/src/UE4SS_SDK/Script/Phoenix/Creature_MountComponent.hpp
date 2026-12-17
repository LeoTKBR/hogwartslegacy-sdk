#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Mercuna3DMovement/Mercuna3DMovementProperties.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountCombatChargeState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountFlyingGait.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountMovementState.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class ACreatureMountHandler;
    class ACreature_Character;
    class UAblAbility;
    class UAkAudioEvent;
    class UCreature_MountFlightDynamics;
    class UCreature_MountLandingDynamics;
    class UFlightAnimationComponent;
    class UIcarus3DMovementComponent;
    class UMountHeightLimitComponent;
    class UMountStreamingComponent;
    class UMovementPredictionComponent;
    class UTriggerEffect;

    // Super Size: 0xD0
    // Size: 0x890 (unaligned: 0x890, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_MountComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float HoverFlightGaitSpeed{}; // 0xD0
        float SlowFlightGaitSpeed{}; // 0xD4
        float FastFlightGaitSpeed{}; // 0xD8
        uint8 padding_1[0x8]{}; // 0xDC
        EMountFlyingGait CurrentFlyingGait{}; // 0xE4
        uint8 padding_2[0x3]{}; // 0xE5
        EMountCombatChargeState CurrentChargeState{}; // 0xE8
        bool CombatChargeActive{}; // 0xE9
        bool CombatChargeEnabled{}; // 0xEA
        uint8 padding_3[0x1]{}; // 0xEB
        float CombatChargeRequestDuration{}; // 0xEC
        uint8 padding_4[0x4]{}; // 0xF0
        float CombatChargeMinActiveDuration{}; // 0xF4
        uint8 padding_5[0x4]{}; // 0xF8
        float CombatChargeCooldownDuration{}; // 0xFC
        uint8 padding_6[0x4]{}; // 0x100
        float CombatChargeRefillDelayDuration{}; // 0x104
        uint8 padding_7[0x4]{}; // 0x108
        float CombatChargeRefillRate{}; // 0x10C
        float CombatChargeDepletionRate{}; // 0x110
        float CombatChargeAmount_Max{}; // 0x114
        uint8 padding_8[0x4]{}; // 0x118
        float CombatChargeAmount_SpawnsWith{}; // 0x11C
        float CombatChargeAmount_MinUsable{}; // 0x120
        float CombatChargeWaterDepthLimit{}; // 0x124
        UAkAudioEvent* CombatChargeRunOutSfx{}; // 0x128
        uint8 padding_9[0x8]{}; // 0x130
        UAkAudioEvent* CombatChargeNoChargeSfx{}; // 0x138
        uint8 padding_10[0x8]{}; // 0x140
        UAkAudioEvent* CombatChargePreSpecialAttackSfx{}; // 0x148
        uint8 padding_11[0x4]{}; // 0x150
        int32 DeactiveSfxTransitionDuration{}; // 0x154
        float HealthRefillDelayDuration{}; // 0x158
        uint8 padding_12[0x4]{}; // 0x15C
        float HealthRefillDuration{}; // 0x160
        uint8 padding_13[0x4]{}; // 0x164
        float DeathTimeout{}; // 0x168
        uint8 padding_14[0x4]{}; // 0x16C
        FMulticastScriptDelegate MovementStateChangedDelegate{}; // 0x170
        uint8 padding_15[0x8]{}; // 0x180
        ACharacter* RiderCharacter{}; // 0x188
        UCreature_MountLandingDynamics* LandingDynamics{}; // 0x190
        UTriggerEffect* pChargeTriggerEffect{}; // 0x198
        UTriggerEffect* pJogTriggerEffect{}; // 0x1A0
        uint8 padding_16[0x148]{}; // 0x1A8
        float DeadZone{}; // 0x2F0
        float TrotZone{}; // 0x2F4
        float ButtonHoldTime{}; // 0x2F8
        float ButtonTapTime{}; // 0x2FC
        float ToggleGallopTimeoutTime{}; // 0x300
        float MinInputTime{}; // 0x304
        float StickBounceMagnitudeThreshold{}; // 0x308
        float CameraRelativeAdjustmentAngle{}; // 0x30C
        FRuntimeFloatCurve GallopHorizontalInputAdjustmentCurve{}; // 0x310
        FRuntimeFloatCurve GallopInputMagnitudeAdjustmentCurve{}; // 0x398
        float WallCollisionImpactAngleThreshold{}; // 0x420
        float FlyingWallCollisionImpactAngleThreshold{}; // 0x424
        float NoMountZoneCollisionImpactAngleThreshold{}; // 0x428
        uint8 padding_17[0x4]{}; // 0x42C
        UCreature_MountFlightDynamics* FlightDynamics{}; // 0x430
        FMercuna3DMovementProperties FlyingMovementProperties{}; // 0x438
        FMercuna3DMovementProperties LandingMovementProperties{}; // 0x474
        TSubclassOf<UAblAbility> FlyingAdditiveAbility{}; // 0x4B0
        FName FlyingAdditiveChannel{}; // 0x4B8
        TSubclassOf<UAblAbility> TailAdditiveAbility{}; // 0x4C0
        FName TailAdditiveChannel{}; // 0x4C8
        FVector2D MaxLevelGlidingTimeRangeForSlowFlight{}; // 0x4D0
        FVector2D MaxLevelGlidingTimeRangeForFastFlight{}; // 0x4D8
        FVector2D MinGlidingResetTimeRangeForSlowFlight{}; // 0x4E0
        FVector2D MinGlidingResetTimeRangeForFastFlight{}; // 0x4E8
        float MaxPitchForLevelFlight{}; // 0x4F0
        float MinSpeedForLevelFlight{}; // 0x4F4
        FRuntimeFloatCurve PitchToMinGlideSpeed{}; // 0x4F8
        float MaxPitchDegreesDownForFastFlightGait{}; // 0x580
        float MinGlideSpeedForFastFlightGait{}; // 0x584
        float MinFlightTimeForAutoLanding{}; // 0x588
        float MaxSpeedForTrotLanding{}; // 0x58C
        float MaxInputMagnitudeForHover{}; // 0x590
        float MaxDeltaYawToAccelerateWhenHovering{}; // 0x594
        FRuntimeFloatCurve FlightInputToPitchCurve{}; // 0x598
        FRuntimeFloatCurve DistanceToHeightLimitToMaxPitchMultiplierCurve{}; // 0x620
        float VerticalHoverCollisionPredictionTime{}; // 0x6A8
        bool bEnableAutoTakeoffWhenFalling{}; // 0x6AC
        uint8 padding_18[0x3]{}; // 0x6AD
        float MinFallingTimeForAutoTakeoff{}; // 0x6B0
        float MinTimeToLandingForAutoTakeoff{}; // 0x6B4
        float HoverGaitCapsuleHalfHeight{}; // 0x6B8
        float HoverGaitCapsuleRadius{}; // 0x6BC
        uint8 padding_19[0x3C]{}; // 0x6C0
        bool bEnableIdleBreaks{}; // 0x6FC
        uint8 padding_20[0x3]{}; // 0x6FD
        float MinIdleTimeForIdleBreak{}; // 0x700
        float MinTimeBetweenIdleBreaks{}; // 0x704
        uint8 padding_21[0x10]{}; // 0x708
        float MoveZ{}; // 0x718
        float InputTime{}; // 0x71C
        float ReleaseTime{}; // 0x720
        bool bStartedMoving{}; // 0x724
        bool bUsingKeyboard{}; // 0x725
        uint8 padding_22[0x1]{}; // 0x726
        bool bToggleGallopRequested{}; // 0x727
        uint8 padding_23[0x30]{}; // 0x728
        ACreatureMountHandler* MountHandler{}; // 0x758
        ACreature_Character* OwnerCreatureCharacter{}; // 0x760
        UIcarus3DMovementComponent* FlightMovementComponent{}; // 0x768
        UFlightAnimationComponent* FlightAnimationComponent{}; // 0x770
        UMountStreamingComponent* MountStreamingComponent{}; // 0x778
        UMountHeightLimitComponent* MountHeightLimitComponent{}; // 0x780
        UMovementPredictionComponent* MovementPredictionComponent{}; // 0x788
        FMulticastScriptDelegate CreatureMountChargeEnabledDelegate{}; // 0x790
        FMulticastScriptDelegate CreatureMountChargeAmountDelegate{}; // 0x7A0
        FMulticastScriptDelegate CreatureMountChargeRequestDelegate{}; // 0x7B0
        FMulticastScriptDelegate CreatureMountChargeCooldownDelegate{}; // 0x7C0
        FMulticastScriptDelegate CreatureMountChargeRefillDelayDelegate{}; // 0x7D0
        uint8 padding_24[0xB0]{}; // 0x7E0

        // Functions.
        void UpdateMoveInput(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:UpdateMoveInput", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateGroundMovement(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:UpdateGroundMovement", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleGallopTimedOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:ToggleGallopTimedOut", 0)
            UE_CALL_FUNCTION()
        }
        void TakeoffRequested(bool bSkipTakeoffAnimation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:TakeoffRequested", 1)
            UE_COPY_PROPERTY_CUSTOM(bSkipTakeoffAnimation, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void TakeOffPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:TakeOffPressed", 0)
            UE_CALL_FUNCTION()
        }
        void StopVocalSfx(int32 InTransitionDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:StopVocalSfx", 4)
            UE_COPY_PROPERTY_CUSTOM(InTransitionDuration, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpeedUpReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:SpeedUpReleased", 0)
            UE_CALL_FUNCTION()
        }
        void SpeedUpPressed(bool bSprintToggle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:SpeedUpPressed", 1)
            UE_COPY_PROPERTY_CUSTOM(bSprintToggle, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowActionDiamond(bool bShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:ShowActionDiamond", 1)
            UE_COPY_PROPERTY_CUSTOM(bShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinimumFlyingGait(EMountFlyingGait InMinimumFlyingGait)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:SetMinimumFlyingGait", 1)
            UE_COPY_PROPERTY_CUSTOM(InMinimumFlyingGait, EMountFlyingGait, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoLandingEnabled(bool bInEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:SetAutoLandingEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnNearDeathKneel(AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:OnNearDeathKneel", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:OnMovementModeChanged", 10)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementMode, TEnumAsByte<EMovementMode>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PreviousCustomMode, uint8, 0x9)
            UE_CALL_FUNCTION()
        }
        void OnHealthChanged(AActor* Target, float InHealthChange, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:OnHealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void LightAttackReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:LightAttackReleased", 0)
            UE_CALL_FUNCTION()
        }
        void LightAttackPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:LightAttackPressed", 0)
            UE_CALL_FUNCTION()
        }
        void LandingRequested()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:LandingRequested", 0)
            UE_CALL_FUNCTION()
        }
        void KeyboardWalkReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:KeyboardWalkReleased", 0)
            UE_CALL_FUNCTION()
        }
        void KeyboardWalkPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:KeyboardWalkPressed", 0)
            UE_CALL_FUNCTION()
        }
        bool IsFlying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:IsFlying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EMountMovementState GetMovementState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:GetMovementState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMountMovementState, 0x0)
        }
        TEnumAsByte<EMovementMode> GetMovementMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:GetMovementMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EMovementMode>, 0x0)
        }
        ACreatureMountHandler* GetMountHandler()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:GetMountHandler", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACreatureMountHandler*, 0x0)
        }
        bool GetFlyingDistanceAboveGround(float& OutDistanceAboveGround)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:GetFlyingDistanceAboveGround", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDistanceAboveGround, float, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void DismountTriggered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:DismountTriggered", 0)
            UE_CALL_FUNCTION()
        }
        void DismountReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:DismountReleased", 0)
            UE_CALL_FUNCTION()
        }
        void DismountPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:DismountPressed", 0)
            UE_CALL_FUNCTION()
        }
        void DismountBeganHold()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:DismountBeganHold", 0)
            UE_CALL_FUNCTION()
        }
        void DeactivateMountComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:DeactivateMountComponent", 0)
            UE_CALL_FUNCTION()
        }
        bool CanFly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:CanFly", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanCharge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:CanCharge", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ActivateMountComponent(ACreatureMountHandler* InMountHandler, bool bInRiderIsPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_MountComponent:ActivateMountComponent", 9)
            UE_COPY_PROPERTY_CUSTOM(InMountHandler, ACreatureMountHandler*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInRiderIsPlayer, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
