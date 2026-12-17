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
#include <UE4SS_SDK/Script/Ambulatory/ESpeedModifierType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedPriority.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAnimInstance;
    class USceneComponent;
    class UTargetTracker;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAmbulatory_Character_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void StopWorldTurnInPlace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:StopWorldTurnInPlace", 0)
            UE_CALL_FUNCTION()
        }
        void StartWorldTurnInPlace(FVector WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:StartWorldTurnInPlace", 12)
            UE_COPY_VECTOR(WorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void SprintStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SprintStop", 0)
            UE_CALL_FUNCTION()
        }
        void SprintStart(TEnumAsByte<ESpeedModifierType::Type> SpeedModType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SprintStart", 1)
            UE_COPY_PROPERTY_CUSTOM(SpeedModType, TEnumAsByte<ESpeedModifierType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseSpeedModifier(bool bUseSpeedModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetUseSpeedModifier", 1)
            UE_COPY_PROPERTY_CUSTOM(bUseSpeedModifier, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTurnAssist(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetTurnAssist", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier, TEnumAsByte<ETargetSpeedPriority::Type> SpeedPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetSpeedMode", 3)
            UE_COPY_PROPERTY_CUSTOM(SpeedMode, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeedModifier, TEnumAsByte<ETargetSpeedMode::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(SpeedPriority, TEnumAsByte<ETargetSpeedPriority::Type>, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetMovementSpeeds(float InMin, float InMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetMovementSpeeds", 8)
            UE_COPY_PROPERTY_CUSTOM(InMin, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMax, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMountTransform(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetMountTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
        }
        void SetMountNormal(FVector& normal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetMountNormal", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(normal, FVector, 0x0)
        }
        void SetMobilityModeState(TEnumAsByte<EMobilityModeState::Type> InMobilityModeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetMobilityModeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InMobilityModeState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMobilityActionState(TEnumAsByte<EMobilityActionState::Type> InMobilityActionState, bool bSetTargetSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetMobilityActionState", 2)
            UE_COPY_PROPERTY_CUSTOM(InMobilityActionState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSetTargetSpeed, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetLandingType(TEnumAsByte<ELandingType::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetLandingType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<ELandingType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetJumpingType(TEnumAsByte<EJumpingType::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetJumpingType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EJumpingType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsInIdle(bool IsInIdle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetIsInIdle", 1)
            UE_COPY_PROPERTY_CUSTOM(IsInIdle, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInWaterVolume(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetInWaterVolume", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDesiredDirection(FVector InWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetDesiredDirection", 12)
            UE_COPY_VECTOR(InWorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetClimbingLedgeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetClimbingLadderState", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EClimbingLadderState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBaseSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:SetBaseSpeedMode", 2)
            UE_COPY_PROPERTY_CUSTOM(SpeedMode, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeedModifier, TEnumAsByte<ETargetSpeedMode::Type>, 0x1)
            UE_CALL_FUNCTION()
        }
        void Set_ForceTurnAndFace(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:Set_ForceTurnAndFace", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RevertSpeedMode(TEnumAsByte<ETargetSpeedPriority::Type> SpeedPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:RevertSpeedMode", 1)
            UE_COPY_PROPERTY_CUSTOM(SpeedPriority, TEnumAsByte<ETargetSpeedPriority::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void RevertMobilityModeState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:RevertMobilityModeState", 0)
            UE_CALL_FUNCTION()
        }
        void RevertMobilityActionState(bool bSetTargetSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:RevertMobilityActionState", 1)
            UE_COPY_PROPERTY_CUSTOM(bSetTargetSpeed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void JumpStarted(UAnimInstance* InAnimInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:JumpStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(InAnimInstance, UAnimInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void JumpFinished(UAnimInstance* InAnimInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:JumpFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(InAnimInstance, UAnimInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsUsingSpeedModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:IsUsingSpeedModifier", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetTargetSpeedModifier(TEnumAsByte<ETargetSpeedMode::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetTargetSpeedModifier", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
        }
        TEnumAsByte<ESpeedModifierType::Type> GetSpeedModifierType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetSpeedModifierType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ESpeedModifierType::Type>, 0x0)
        }
        void GetPreviousMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutMobilityActionState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetPreviousMobilityActionState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMobilityActionState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
        }
        void GetMountTransform(FTransform& LedgeTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetMountTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LedgeTransform, FTransform, 0x0)
        }
        void GetMountNormal(FVector& LedgeNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetMountNormal", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LedgeNormal, FVector, 0x0)
        }
        void GetMobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutMobilityModeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetMobilityModeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMobilityModeState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
        }
        void GetMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutMobilityActionState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetMobilityActionState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMobilityActionState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
        }
        UTargetTracker* GetLookAtTargetTracker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetLookAtTargetTracker", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTracker*, 0x0)
        }
        void GetLedgeTransform(FTransform& OutTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetLedgeTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTransform, FTransform, 0x0)
        }
        void GetLedgeNormal(FVector& OutVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetLedgeNormal", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVector, FVector, 0x0)
        }
        void GetLandingType(TEnumAsByte<ELandingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetLandingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<ELandingType::Type>, 0x0)
        }
        void GetJumpingType(TEnumAsByte<EJumpingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetJumpingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EJumpingType::Type>, 0x0)
        }
        bool GetIsMovementInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetIsMovementInput", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsInIdle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetIsInIdle", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UTargetTracker* GetFaceTargetTracker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetFaceTargetTracker", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTracker*, 0x0)
        }
        void GetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetClimbingLedgeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
        }
        void GetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetClimbingLadderState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EClimbingLadderState::Type>, 0x0)
        }
        void GetBaseSpeedMode(TEnumAsByte<ETargetSpeedMode::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetBaseSpeedMode", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
        }
        UTargetTracker* GetAimAtTargetTracker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:GetAimAtTargetTracker", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTracker*, 0x0)
        }
        void DestroyAttachedSceneComponent(USceneComponent* InSceneComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:DestroyAttachedSceneComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InSceneComponent, USceneComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        USceneComponent* AttachSceneComponent(FTransform InTransform, FName InTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:AttachSceneComponent", 64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InTransform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Scale3D, 0x0, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InTag, FName, 0x30)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x38)
        }
        void ApplyMobilityModeStateSpeeds(TEnumAsByte<EMobilityModeState::Type> InMobilityModeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character_Interface:ApplyMobilityModeStateSpeeds", 1)
            UE_COPY_PROPERTY_CUSTOM(InMobilityModeState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
