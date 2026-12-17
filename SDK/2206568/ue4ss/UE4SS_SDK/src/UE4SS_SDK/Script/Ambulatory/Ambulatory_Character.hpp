#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/Able_Character.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLadderState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLedgeState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EJumpingType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ELandingType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityActionState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EMobilityModeState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ESpeedModifierType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedPriority.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ValueTracker.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/ELinkType.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcPathSpec.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class UAmbulatory_Data;
    class UAnimInstance;
    class UFootPlantEffects;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class USpeedModeTracker;
    class UTargetTracker;

    // Super Size: 0x540
    // Size: 0xCC0 (unaligned: 0xCC0, alignment: 0x10)
    class RC_UE4SS_SDK_API AAmbulatory_Character : public WSDK::AAble_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x538
        UAkAudioEvent* AkEvent{}; // 0x548
        UFootPlantEffects* FootPlantEffects{}; // 0x550
        bool bIsBiped{}; // 0x558
        bool bUseTurnAssist{}; // 0x559
        bool bAbstractMobility{}; // 0x55A
        bool bTestNewMobilityMotions{}; // 0x55B
        bool bOnlyLockOnMode{}; // 0x55C
        uint8 padding_2[0x3]{}; // 0x55D
        float MinimumMovementSpeed{}; // 0x560
        float MaximumMovementSpeed{}; // 0x564
        float SlowWalkMovementSpeed{}; // 0x568
        float WalkMovementSpeed{}; // 0x56C
        float FastWalkMovementSpeed{}; // 0x570
        float JogMovementSpeed{}; // 0x574
        float SprintMovementSpeed{}; // 0x578
        uint8 padding_3[0x4]{}; // 0x57C
        UAmbulatory_Data* AmbulatoryData{}; // 0x580
        uint8 padding_4[0x8]{}; // 0x588
        FOdcPathSpec PathSpec{}; // 0x590
        float JumpStartHeight{}; // 0x5E0
        FVector JumpStartVelocity{}; // 0x5E4
        uint8 padding_5[0x5]{}; // 0x5F0
        bool Debug{}; // 0x5F5
        uint8 padding_6[0x2]{}; // 0x5F6
        AActor* LadderActor{}; // 0x5F8
        uint8 padding_7[0x28]{}; // 0x600
        FValueTracker WorldSpeedTracker{}; // 0x628
        uint8 padding_8[0x4]{}; // 0x634
        FMulticastScriptDelegate CharacterTeleportedDelegate{}; // 0x638
        UTargetTracker* LookAtTargetTracker{}; // 0x648
        UTargetTracker* FaceTargetTracker{}; // 0x650
        UTargetTracker* AimAtTargetTracker{}; // 0x658
        USpeedModeTracker* SpeedModeTracker{}; // 0x660
        USpeedModeTracker* SpeedModifierTracker{}; // 0x668
        TArray<UPrimitiveComponent*> WadingWaterComponents{}; // 0x670
        uint8 padding_9[0x18]{}; // 0x680
        FVector FixedWorldDirection{}; // 0x698
        uint8 padding_10[0x538]{}; // 0x6A4
        TWeakObjectPtr<UPrimitiveComponent> LedgeComponent{}; // 0xBDC
        uint8 padding_11[0xB8]{}; // 0xBE4
        bool m_navLinkUsingLedge{}; // 0xC9C
        ELinkType m_linkType{}; // 0xC9D
        uint8 padding_12[0x2]{}; // 0xC9E
        float m_traceWallRadius{}; // 0xCA0
        float m_traceWallDropRadius{}; // 0xCA4
        float m_traceWallForward{}; // 0xCA8
        float m_traceWallHeightAdjust{}; // 0xCAC
        float m_traceLedgeRadius{}; // 0xCB0
        float m_traceLedgeIntoWallAdjust{}; // 0xCB4
        float m_traceLedgeUpAdjust{}; // 0xCB8
        float m_traceLedgeDownCast{}; // 0xCBC

        // Functions.
        void StopWorldTurnInPlace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:StopWorldTurnInPlace", 0)
            UE_CALL_FUNCTION()
        }
        void StartWorldTurnInPlace(FVector WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:StartWorldTurnInPlace", 12)
            UE_COPY_VECTOR(WorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void SprintStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SprintStop", 0)
            UE_CALL_FUNCTION()
        }
        void SprintStart(TEnumAsByte<ESpeedModifierType::Type> SpeedModType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SprintStart", 1)
            UE_COPY_PROPERTY_CUSTOM(SpeedModType, TEnumAsByte<ESpeedModifierType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        static void ShowTimingMessage(FString& MyMessage, UObject* WorldContextObject, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:ShowTimingMessage", 28)
            UE_SET_STATIC_SELF("/Script/Ambulatory.Default__Ambulatory_Character")
            UE_COPY_PROPERTY_CUSTOM(MyMessage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetWorldSpeedAndDirection(float WorldSpeed, FVector WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetWorldSpeedAndDirection", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldSpeed, float, 0x0)
            UE_COPY_VECTOR(WorldDirection, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetWorldSpeed(float WorldSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetWorldSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(WorldSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseSpeedModifier(bool bUseSpeedModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetUseSpeedModifier", 1)
            UE_COPY_PROPERTY_CUSTOM(bUseSpeedModifier, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetSpeedAndDirection(float InAbstractSpeed, FVector InDirection, bool InSetMobilityStateBasedOnSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetTargetSpeedAndDirection", 17)
            UE_COPY_PROPERTY_CUSTOM(InAbstractSpeed, float, 0x0)
            UE_COPY_VECTOR(InDirection, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InSetMobilityStateBasedOnSpeed, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetTargetSpeed(float InAbstractSpeed, bool InSetMobilityStateBasedOnSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetTargetSpeed", 5)
            UE_COPY_PROPERTY_CUSTOM(InAbstractSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSetMobilityStateBasedOnSpeed, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier, TEnumAsByte<ETargetSpeedPriority::Type> SpeedPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetSpeedMode", 3)
            UE_COPY_PROPERTY_CUSTOM(SpeedMode, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeedModifier, TEnumAsByte<ETargetSpeedMode::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(SpeedPriority, TEnumAsByte<ETargetSpeedPriority::Type>, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetMovementSpeeds(float InMin, float InMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetMovementSpeeds", 8)
            UE_COPY_PROPERTY_CUSTOM(InMin, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMax, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMountTransform(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetMountTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
        }
        void SetMountNormal(FVector& normal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetMountNormal", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(normal, FVector, 0x0)
        }
        void SetMobilityModeState(TEnumAsByte<EMobilityModeState::Type> InMobilityModeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetMobilityModeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InMobilityModeState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMobilityActionState(TEnumAsByte<EMobilityActionState::Type> InMobilityActionState, bool bSetTargetSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetMobilityActionState", 2)
            UE_COPY_PROPERTY_CUSTOM(InMobilityActionState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSetTargetSpeed, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetLandingType(TEnumAsByte<ELandingType::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetLandingType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<ELandingType::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetJumpingType(TEnumAsByte<EJumpingType::Type>& InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetJumpingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InType, TEnumAsByte<EJumpingType::Type>, 0x0)
        }
        void SetIsInIdle(bool isIdle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetIsInIdle", 1)
            UE_COPY_PROPERTY_CUSTOM(isIdle, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInWaterVolume(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetInWaterVolume", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDesiredDirection(FVector InWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetDesiredDirection", 12)
            UE_COPY_VECTOR(InWorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetClimbingLedgeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type> InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetClimbingLadderState", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, TEnumAsByte<EClimbingLadderState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBaseSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:SetBaseSpeedMode", 2)
            UE_COPY_PROPERTY_CUSTOM(SpeedMode, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeedModifier, TEnumAsByte<ETargetSpeedMode::Type>, 0x1)
            UE_CALL_FUNCTION()
        }
        void Set_ForceTurnAndFace(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:Set_ForceTurnAndFace", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RevertSpeedMode(TEnumAsByte<ETargetSpeedPriority::Type> SpeedPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:RevertSpeedMode", 1)
            UE_COPY_PROPERTY_CUSTOM(SpeedPriority, TEnumAsByte<ETargetSpeedPriority::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void RevertMobilityModeState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:RevertMobilityModeState", 0)
            UE_CALL_FUNCTION()
        }
        void RevertMobilityActionState(bool bSetTargetSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:RevertMobilityActionState", 1)
            UE_COPY_PROPERTY_CUSTOM(bSetTargetSpeed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveWadingComponent(UPrimitiveComponent* InWaterComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:RemoveWadingComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InWaterComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void JumpStarted(UAnimInstance* InAnimInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:JumpStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(InAnimInstance, UAnimInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        void JumpFinished(UAnimInstance* InAnimInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:JumpFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(InAnimInstance, UAnimInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsWadingComponent(UPrimitiveComponent* InWaterComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:IsWadingComponent", 9)
            UE_COPY_PROPERTY_CUSTOM(InWaterComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsUsingSpeedModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:IsUsingSpeedModifier", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetWadingComponentCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetWadingComponentCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UPrimitiveComponent* GetWadingComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetWadingComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
        void GetTargetSpeedModifier(TEnumAsByte<ETargetSpeedMode::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetTargetSpeedModifier", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
        }
        TEnumAsByte<ESpeedModifierType::Type> GetSpeedModifierType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetSpeedModifierType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ESpeedModifierType::Type>, 0x0)
        }
        void GetPreviousMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutMobilityActionState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetPreviousMobilityActionState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMobilityActionState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
        }
        FOdcPathSpec GetPathSpec()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetPathSpec", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FOdcPathSpec, 0x0)
        }
        void GetMountTransform(FTransform& LedgeTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetMountTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LedgeTransform, FTransform, 0x0)
        }
        void GetMountNormal(FVector& LedgeNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetMountNormal", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LedgeNormal, FVector, 0x0)
        }
        void GetMobilityModeState(TEnumAsByte<EMobilityModeState::Type>& OutMobilityModeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetMobilityModeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMobilityModeState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
        }
        void GetMobilityActionStateName(UAnimInstance* InAnimInstance, FString& OutString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetMobilityActionStateName", 24)
            UE_COPY_PROPERTY_CUSTOM(InAnimInstance, UAnimInstance*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutString, FString, 0x8)
        }
        void GetMobilityActionState(TEnumAsByte<EMobilityActionState::Type>& OutMobilityActionState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetMobilityActionState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMobilityActionState, TEnumAsByte<EMobilityActionState::Type>, 0x0)
        }
        UTargetTracker* GetLookAtTargetTracker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetLookAtTargetTracker", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTracker*, 0x0)
        }
        int32 GetLinkUsageFlags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetLinkUsageFlags", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetLedgeTransform(FTransform& LedgeTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetLedgeTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LedgeTransform, FTransform, 0x0)
        }
        void GetLedgeNormal(FVector& LedgeNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetLedgeNormal", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LedgeNormal, FVector, 0x0)
        }
        void GetLandingType(TEnumAsByte<ELandingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetLandingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<ELandingType::Type>, 0x0)
        }
        void GetJumpingType(TEnumAsByte<EJumpingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetJumpingType", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EJumpingType::Type>, 0x0)
        }
        bool GetIsMovementInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetIsMovementInput", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIsInIdle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetIsInIdle", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UTargetTracker* GetFaceTargetTracker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetFaceTargetTracker", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTracker*, 0x0)
        }
        void GetClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetClimbingLedgeState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
        }
        void GetClimbingLadderState(TEnumAsByte<EClimbingLadderState::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetClimbingLadderState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EClimbingLadderState::Type>, 0x0)
        }
        int32 GetBlockageFlags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetBlockageFlags", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetBaseSpeedMode(TEnumAsByte<ETargetSpeedMode::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetBaseSpeedMode", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
        }
        UTargetTracker* GetAimAtTargetTracker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:GetAimAtTargetTracker", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTargetTracker*, 0x0)
        }
        void DestroyAttachedSceneComponent(USceneComponent* InSceneComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:DestroyAttachedSceneComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InSceneComponent, USceneComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        float ComputeDesiredDirectionAngle(FVector& InDirection, bool bInComputeDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:ComputeDesiredDirectionAngle", 20)
            UE_COPY_PROPERTY_CUSTOM(bInComputeDegrees, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDirection, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float ComputeAngleBetweenTargetTrackers(UTargetTracker* SourceTracker, UTargetTracker* DestTracker, bool bInComputeDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:ComputeAngleBetweenTargetTrackers", 24)
            UE_COPY_PROPERTY_CUSTOM(SourceTracker, UTargetTracker*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DestTracker, UTargetTracker*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInComputeDegrees, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        float ComputeAngle(FVector& InDirection, FVector& InSourceForward, bool bInComputeDegrees)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:ComputeAngle", 32)
            UE_COPY_PROPERTY_CUSTOM(bInComputeDegrees, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InDirection, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InSourceForward, FVector, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x1C)
        }
        void CharacterRotatedBySupport(FRotator DeltaRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:CharacterRotatedBySupport", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DeltaRotation.Roll, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        USceneComponent* AttachSceneComponent(FTransform InTransform, FName InTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:AttachSceneComponent", 64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, InTransform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, InTransform.Scale3D, 0x0, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InTag, FName, 0x30)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x38)
        }
        void ApplySlideHorizontalMovement(float WorldSpeed, FVector InWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:ApplySlideHorizontalMovement", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldSpeed, float, 0x0)
            UE_COPY_VECTOR(InWorldDirection, 0x4)
            UE_CALL_FUNCTION()
        }
        void ApplyMobilityModeStateSpeeds(TEnumAsByte<EMobilityModeState::Type> InMobilityModeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:ApplyMobilityModeStateSpeeds", 1)
            UE_COPY_PROPERTY_CUSTOM(InMobilityModeState, TEnumAsByte<EMobilityModeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AmIMovingIntoStairs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:AmIMovingIntoStairs", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AmIMovingIntoSlopes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:AmIMovingIntoSlopes", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AmIGoingUpStairs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:AmIGoingUpStairs", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AmIGoingDownStairs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:AmIGoingDownStairs", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AddWadingComponent(UPrimitiveComponent* InWaterComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.Ambulatory_Character:AddWadingComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(InWaterComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
