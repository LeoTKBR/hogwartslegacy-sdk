#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/Able_AnimInstance.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EAnimMechanicType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EAnimSpeedType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLadderState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLedgeState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EJumpingType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ELandingType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityActionState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityModeState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EPreWandCastState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EWandCastType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/WandCastInfo.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x510
    // Size: 0x5E0 (unaligned: 0x5E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAmbulatory_AnimInstance : public WSDK::UAble_AnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x510
        TEnumAsByte<EMobilityModeState::Type> MobilityModeState{}; // 0x518
        TEnumAsByte<EMobilityModeState::Type> PrevMobilityModeState{}; // 0x519
        bool bPartialBodyUseAbilitiesTest{}; // 0x51A
        TEnumAsByte<EMobilityActionState::Type> MobilityActionState{}; // 0x51B
        TEnumAsByte<EMobilityActionState::Type> PrevMobilityActionState{}; // 0x51C
        TEnumAsByte<EJumpingType::Type> JumpType{}; // 0x51D
        TEnumAsByte<ELandingType::Type> LandType{}; // 0x51E
        TEnumAsByte<EAnimSpeedType::Type> AnimSpeedType{}; // 0x51F
        TEnumAsByte<EAnimMechanicType::Type> AnimMechanicType{}; // 0x520
        TEnumAsByte<EClimbingLedgeState::Type> ClimbingLedgeState{}; // 0x521
        TEnumAsByte<EClimbingLadderState::Type> ClimbingLadderState{}; // 0x522
        uint8 padding_2[0x1]{}; // 0x523
        float StrafeAngle{}; // 0x524
        bool IsMoving{}; // 0x528
        bool IsAim{}; // 0x529
        bool IsMovementInput{}; // 0x52A
        bool IsTurningInPlace{}; // 0x52B
        bool IsStrafing{}; // 0x52C
        bool DesiredIsStrafing{}; // 0x52D
        bool ForceTurnAndFace{}; // 0x52E
        bool BlockedByWall{}; // 0x52F
        bool IsViewAlignedWithDesiredDirection{}; // 0x530
        bool IsActorAlignedWithDesiredDirection{}; // 0x531
        uint8 padding_3[0x2]{}; // 0x532
        float LookAtDirection{}; // 0x534
        float DesiredDirection{}; // 0x538
        float InterpedDesiredDirection{}; // 0x53C
        float LastDesiredDirection{}; // 0x540
        float FixedDesiredDirection{}; // 0x544
        float StopTurnDirection{}; // 0x548
        float StartTurnDirection{}; // 0x54C
        float WalkRunLean{}; // 0x550
        float Speed{}; // 0x554
        float FixedSpeed{}; // 0x558
        float TrackingSpeed{}; // 0x55C
        float ShortStepTrackingSpeed{}; // 0x560
        float LastDesiredWorldSpeed{}; // 0x564
        float MaxSpeed{}; // 0x568
        float PlayRate{}; // 0x56C
        float DesiredForwardBodyLean{}; // 0x570
        float DesiredHorizontalBodyLean{}; // 0x574
        float DesiredBodyTurn{}; // 0x578
        float GameTimeAtStartMove{}; // 0x57C
        float GameTimeAtStopMove{}; // 0x580
        float AimLeanYaw{}; // 0x584
        float AimLeanPitch{}; // 0x588
        float JumpHeight{}; // 0x58C
        bool IsFlicked{}; // 0x590
        bool IsOverridenForCinematic{}; // 0x591
        bool IsInIdle{}; // 0x592
        uint8 padding_4[0x1]{}; // 0x593
        float LookAtTargetPitch{}; // 0x594
        float LookAtTargetYaw{}; // 0x598
        FVector LookAtTargetLocation{}; // 0x59C
        bool HasLookAtTarget{}; // 0x5A8
        uint8 padding_5[0x3]{}; // 0x5A9
        FVector ImpactDirection{}; // 0x5AC
        bool bUsingStairsAnims{}; // 0x5B8
        uint8 padding_6[0x3]{}; // 0x5B9
        FWandCastInfo WandCastInfo{}; // 0x5BC
        uint8 padding_7[0x8]{}; // 0x5D8

        // Functions.
        void WandCastInfo_ClearAttackCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:WandCastInfo_ClearAttackCount", 0)
            UE_CALL_FUNCTION()
        }
        void SetWandCastInfo_PreWandCastState(TEnumAsByte<EPreWandCastState::Type> PreWandCastState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetWandCastInfo_PreWandCastState", 1)
            UE_COPY_PROPERTY_CUSTOM(PreWandCastState, TEnumAsByte<EPreWandCastState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWandCastInfo_AnticipationWandCastState(TEnumAsByte<EPreWandCastState::Type> AnticipationWandCastState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetWandCastInfo_AnticipationWandCastState", 1)
            UE_COPY_PROPERTY_CUSTOM(AnticipationWandCastState, TEnumAsByte<EPreWandCastState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStartMoveTimeToCurrentTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetStartMoveTimeToCurrentTime", 0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerIKState(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetPlayerIKState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNextWandCastType(TEnumAsByte<EWandCastType::Type> WandCastType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetNextWandCastType", 1)
            UE_COPY_PROPERTY_CUSTOM(WandCastType, TEnumAsByte<EWandCastType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLandingType(TEnumAsByte<ELandingType::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetLandingType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<ELandingType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetJumpingType(TEnumAsByte<EJumpingType::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetJumpingType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EJumpingType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsViewAlignedWithDesiredDirection(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetIsViewAlignedWithDesiredDirection", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsAim(bool InIsAim)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetIsAim", 1)
            UE_COPY_PROPERTY_CUSTOM(InIsAim, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsActorAlignedWithDesiredDirection(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetIsActorAlignedWithDesiredDirection", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIKStateWithEaseIn(bool State, float Delay, float EaseTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetIKStateWithEaseIn", 12)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Delay, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(EaseTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetIKState(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetIKState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGlobalIKState(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetGlobalIKState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetClimbingLedgeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:SetClimbingLadderState", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EClimbingLadderState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_WandCastMelee(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_WandCastMelee", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_WalkRunLean(float InWalkRunLean)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_WalkRunLean", 4)
            UE_COPY_PROPERTY_CUSTOM(InWalkRunLean, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_TrackingSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_TrackingSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_StopTurnDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_StopTurnDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_StartTurnDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_StartTurnDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_Speed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_Speed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_ShortStepTrackingSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_ShortStepTrackingSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_PlayRate(float InPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_PlayRate", 4)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_MobilityModeState(TEnumAsByte<EMobilityModeState::Type> InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_MobilityModeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_MobilityActionState(TEnumAsByte<EMobilityActionState::Type> InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_MobilityActionState", 1)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_MaxSpeed(float InMaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_MaxSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InMaxSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_LookAtDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_LookAtDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_LastDesiredWorldSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_LastDesiredWorldSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsTurningInPlace(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_IsTurningInPlace", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsStrafing(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_IsStrafing", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsOverridenForCinematic(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_IsOverridenForCinematic", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsMoving(bool InIsMoving)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_IsMoving", 1)
            UE_COPY_PROPERTY_CUSTOM(InIsMoving, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsMovementInput(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_IsMovementInput", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_ForceTurnAndFace(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_ForceTurnAndFace", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_FixedSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_FixedSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_FixedDesiredDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_FixedDesiredDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredHorizontalBodyLean(float InDesiredHorizontalBodyLean)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_DesiredHorizontalBodyLean", 4)
            UE_COPY_PROPERTY_CUSTOM(InDesiredHorizontalBodyLean, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredForwardBodyLean(float InDesiredForwardBodyLean)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_DesiredForwardBodyLean", 4)
            UE_COPY_PROPERTY_CUSTOM(InDesiredForwardBodyLean, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_DesiredDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredBodyTurn(float InDesiredBodyTurn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_DesiredBodyTurn", 4)
            UE_COPY_PROPERTY_CUSTOM(InDesiredBodyTurn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_AimLeanYaw(float InAimLeanYaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_AimLeanYaw", 4)
            UE_COPY_PROPERTY_CUSTOM(InAimLeanYaw, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_AimLeanPitch(float InAimLeanPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Set_AimLeanPitch", 4)
            UE_COPY_PROPERTY_CUSTOM(InAimLeanPitch, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Revert_MobilityModeState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Revert_MobilityModeState", 0)
            UE_CALL_FUNCTION()
        }
        void Revert_MobilityActionState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Revert_MobilityActionState", 0)
            UE_CALL_FUNCTION()
        }
        void InitRootMotionModifierVectors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:InitRootMotionModifierVectors", 0)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<EPreWandCastState::Type> GetWandCastInfo_AnticipationWandCastState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:GetWandCastInfo_AnticipationWandCastState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPreWandCastState::Type>, 0x0)
        }
        bool GetPlayerIKState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:GetPlayerIKState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetLandingType(TEnumAsByte<ELandingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:GetLandingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<ELandingType::Type>, 0x0)
        }
        void GetJumpingType(TEnumAsByte<EJumpingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:GetJumpingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EJumpingType::Type>, 0x0)
        }
        bool GetIKState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:GetIKState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetGlobalIKState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:GetGlobalIKState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:GetClimbingLedgeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
        }
        void GetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:GetClimbingLadderState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EClimbingLadderState::Type>, 0x0)
        }
        bool Get_WandCastMelee()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_WandCastMelee", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float Get_WalkRunLean()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_WalkRunLean", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void Get_StopTurnDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_StopTurnDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
        void Get_StartTurnDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_StartTurnDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
        void Get_Speed(float& OutSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_Speed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpeed, float, 0x0)
        }
        void Get_PrevMobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_PrevMobilityModeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
        }
        void Get_PrevMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_PrevMobilityActionState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
        }
        void Get_PlayRate(float& OutPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_PlayRate", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPlayRate, float, 0x0)
        }
        void Get_MobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_MobilityModeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
        }
        void Get_MobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_MobilityActionState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
        }
        void Get_MaxSpeed(float& OutMaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_MaxSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMaxSpeed, float, 0x0)
        }
        void Get_LookAtDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_LookAtDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
        void Get_Lean(float& OutAimLeanYaw, float& OutAimLeanPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_Lean", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAimLeanYaw, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAimLeanPitch, float, 0x4)
        }
        void Get_LastDesiredWorldSpeed(float& OutSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_LastDesiredWorldSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpeed, float, 0x0)
        }
        void Get_IsTurningInPlace(bool& OutFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_IsTurningInPlace", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFlag, bool, 0x0)
        }
        void Get_IsMoving(bool& InIsMoving)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_IsMoving", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InIsMoving, bool, 0x0)
        }
        void Get_IsMovementInput(bool& OutFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_IsMovementInput", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFlag, bool, 0x0)
        }
        void Get_FixedSpeed(float& OutSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_FixedSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpeed, float, 0x0)
        }
        void Get_DesiredDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:Get_DesiredDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
        void AnimNotify_TurnAssistOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_TurnAssistOn", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_TurnAssistOff()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_TurnAssistOff", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_StartMoveBegin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_StartMoveBegin", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_SetStrafing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_SetStrafing", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_MoveEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_MoveEnd", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_MoveBegin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_MoveBegin", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_LeftIdle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_LeftIdle", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_LandingFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_LandingFinished", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_JumpStarted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_JumpStarted", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_JumpFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_JumpFinished", 0)
            UE_CALL_FUNCTION()
        }
        void AnimNotify_IdleBegin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance:AnimNotify_IdleBegin", 0)
            UE_CALL_FUNCTION()
        }
    };


}
