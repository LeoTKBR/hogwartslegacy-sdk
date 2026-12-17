#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLadderState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLedgeState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EJumpingType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ELandingType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityActionState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityModeState.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAmbulatory_AnimInstance_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetStartMoveTimeToCurrentTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetStartMoveTimeToCurrentTime", 0)
            UE_CALL_FUNCTION()
        }
        void SetRootMotionOffsets(FVector& TranslationOffset, FRotator& RotationOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetRootMotionOffsets", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TranslationOffset, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(RotationOffset, FRotator, 0xC)
        }
        void SetPlayerIKState(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetPlayerIKState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLandingType(TEnumAsByte<ELandingType::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetLandingType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<ELandingType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetJumpingType(TEnumAsByte<EJumpingType::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetJumpingType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EJumpingType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsViewAlignedWithDesiredDirection(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetIsViewAlignedWithDesiredDirection", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsAim(bool InIsAim)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetIsAim", 1)
            UE_COPY_PROPERTY_CUSTOM(InIsAim, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsActorAlignedWithDesiredDirection(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetIsActorAlignedWithDesiredDirection", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIKState(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetIKState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGlobalIKState(bool State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetGlobalIKState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetClimbingLedgeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:SetClimbingLadderState", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EClimbingLadderState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_WandCastMelee(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_WandCastMelee", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_WalkRunLean(float InWalkRunLean)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_WalkRunLean", 4)
            UE_COPY_PROPERTY_CUSTOM(InWalkRunLean, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_TrackingSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_TrackingSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_StopTurnDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_StopTurnDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_StartTurnDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_StartTurnDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_Speed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_Speed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_ShortStepTrackingSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_ShortStepTrackingSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_PlayRate(float InPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_PlayRate", 4)
            UE_COPY_PROPERTY_CUSTOM(InPlayRate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_MobilityModeState(TEnumAsByte<EMobilityModeState::Type> InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_MobilityModeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_MobilityActionState(TEnumAsByte<EMobilityActionState::Type> InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_MobilityActionState", 1)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_MaxSpeed(float InMaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_MaxSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InMaxSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_LookAtDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_LookAtDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_LastDesiredWorldSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_LastDesiredWorldSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsTurningInPlace(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_IsTurningInPlace", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsStrafing(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_IsStrafing", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsOverridenForCinematic(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_IsOverridenForCinematic", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsMoving(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_IsMoving", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_IsMovementInput(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_IsMovementInput", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_ForceTurnAndFace(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_ForceTurnAndFace", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_FixedSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_FixedSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_FixedDesiredDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_FixedDesiredDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredHorizontalBodyLean(float InDesiredHorizontalBodyLean)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_DesiredHorizontalBodyLean", 4)
            UE_COPY_PROPERTY_CUSTOM(InDesiredHorizontalBodyLean, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredForwardBodyLean(float InDesiredForwardBodyLean)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_DesiredForwardBodyLean", 4)
            UE_COPY_PROPERTY_CUSTOM(InDesiredForwardBodyLean, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredDirection(float InDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_DesiredDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredBodyTurn(float InDesiredBodyTurn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_DesiredBodyTurn", 4)
            UE_COPY_PROPERTY_CUSTOM(InDesiredBodyTurn, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_AimLeanYaw(float InAimLeanYaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_AimLeanYaw", 4)
            UE_COPY_PROPERTY_CUSTOM(InAimLeanYaw, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_AimLeanPitch(float InAimLeanPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Set_AimLeanPitch", 4)
            UE_COPY_PROPERTY_CUSTOM(InAimLeanPitch, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Revert_MobilityModeState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Revert_MobilityModeState", 0)
            UE_CALL_FUNCTION()
        }
        void Revert_MobilityActionState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Revert_MobilityActionState", 0)
            UE_CALL_FUNCTION()
        }
        void InitRootMotionModifierVectors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:InitRootMotionModifierVectors", 0)
            UE_CALL_FUNCTION()
        }
        bool GetPlayerIKState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:GetPlayerIKState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetLandingType(TEnumAsByte<ELandingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:GetLandingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<ELandingType::Type>, 0x0)
        }
        void GetJumpingType(TEnumAsByte<EJumpingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:GetJumpingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EJumpingType::Type>, 0x0)
        }
        bool GetIKState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:GetIKState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetGlobalIKState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:GetGlobalIKState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:GetClimbingLedgeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
        }
        void GetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:GetClimbingLadderState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EClimbingLadderState::Type>, 0x0)
        }
        bool Get_WandCastMelee()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_WandCastMelee", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float Get_WalkRunLean()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_WalkRunLean", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void Get_StopTurnDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_StopTurnDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
        void Get_StartTurnDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_StartTurnDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
        void Get_Speed(float& OutSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_Speed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpeed, float, 0x0)
        }
        void Get_PrevMobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_PrevMobilityModeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
        }
        void Get_PrevMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_PrevMobilityActionState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
        }
        void Get_PlayRate(float& OutPlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_PlayRate", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPlayRate, float, 0x0)
        }
        void Get_MobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_MobilityModeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
        }
        void Get_MobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_MobilityActionState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
        }
        void Get_MaxSpeed(float& OutMaxSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_MaxSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMaxSpeed, float, 0x0)
        }
        void Get_LookAtDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_LookAtDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
        void Get_Lean(float& OutAimLeanYaw, float& OutAimLeanPitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_Lean", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAimLeanYaw, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAimLeanPitch, float, 0x4)
        }
        void Get_LastDesiredWorldSpeed(float& OutSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_LastDesiredWorldSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpeed, float, 0x0)
        }
        void Get_IsTurningInPlace(bool& OutFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_IsTurningInPlace", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFlag, bool, 0x0)
        }
        void Get_IsMoving(bool& OutFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_IsMoving", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFlag, bool, 0x0)
        }
        void Get_IsMovementInput(bool& OutFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_IsMovementInput", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFlag, bool, 0x0)
        }
        void Get_FixedSpeed(float& OutSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_FixedSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpeed, float, 0x0)
        }
        void Get_FixedDesiredDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_FixedDesiredDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
        void Get_DesiredDirection(float& OutDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_AnimInstance_Interface:Get_DesiredDirection", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDirection, float, 0x0)
        }
    };


}
