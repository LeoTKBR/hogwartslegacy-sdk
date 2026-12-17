#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerController.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELockOnReticleType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETargetingMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/ForcedConversation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AActor_LockOnReticle;
    class AAmbulatory_Character;
    class AOnScreenObjectIndicator;
    class UAISense;
    class UAISense_CogGroup;
    class UAISense_CogGroup_Aim;
    class UAISense_CogGroup_AutoTarget;
    class UAISense_CogGroup_Climb;
    class UAISense_CogGroup_Interact;
    class UAISense_CogGroup_Station;
    class UAISense_CogGroup_TargetOfInterest;
    class UCogGroupEvaluation;
    class UCogGroupFocusDirection;
    class UCogGroupPerceiverPoint;
    class UCogGroupUpDirection;
    class UCognitionComponent;
    class UCurveFloat;
    class UObject;
    class UPlayerInput;

    // Super Size: 0x5B0
    // Size: 0x950 (unaligned: 0x950, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) ABiped_PlayerController : public WSDK::APlayerController
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x5B0
        bool UseAutoTargetCameraModes{}; // 0x5B8
        uint8 padding_2[0x3]{}; // 0x5B9
        float AimModeFarDistanceRadius{}; // 0x5BC
        float AimModeNarrowRadius{}; // 0x5C0
        TEnumAsByte<ETargetingMode::Type> TargetingMode{}; // 0x5C4
        uint8 padding_3[0x3]{}; // 0x5C5
        UCognitionComponent* CognitionComponent{}; // 0x5C8
        TSubclassOf<UAISense> SenseForAutoTargeting{}; // 0x5D0
        TSubclassOf<AActor> LockOnReticleActorClass{}; // 0x5D8
        AActor_LockOnReticle* LockOnReticleActor{}; // 0x5E0
        float LockOnReticleLookAtSpeedScalar{}; // 0x5E8
        bool bAllowLockOn{}; // 0x5EC
        uint8 padding_4[0x3]{}; // 0x5ED
        TSubclassOf<AOnScreenObjectIndicator> OppugnoIndicatorClass{}; // 0x5F0
        AOnScreenObjectIndicator* OppugnoIndicatorActor{}; // 0x5F8
        bool bTargetingCameraAllowed{}; // 0x600
        uint8 padding_5[0x3]{}; // 0x601
        float AutoTargetDistance{}; // 0x604
        float ReticuleVerticalScreenPosition{}; // 0x608
        bool DoingAutoTargeting{}; // 0x60C
        uint8 padding_6[0x3]{}; // 0x60D
        TArray<UCogGroupEvaluation*> ShadowBlinkTargetEvaluationArray{}; // 0x610
        uint8 padding_7[0x10]{}; // 0x620
        bool bNearInteractable{}; // 0x630
        uint8 padding_8[0x7]{}; // 0x631
        AActor* CurrentInteractTarget{}; // 0x638
        float InteractionRange{}; // 0x640
        uint8 padding_9[0x30C]{}; // 0x644

        // Functions.
        void TutorialAutoTargetBitChanged(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:TutorialAutoTargetBitChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void TargetSighted(UAISense* Sense, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:TargetSighted", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TargetLost(UAISense* Sense, AActor* OldTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:TargetLost", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TargetChanged(UAISense* Sense, AActor* NewTarget, AActor* OldTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:TargetChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTarget, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void StickClick(bool bOnlyOn, bool bOnlyOff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:StickClick", 2)
            UE_COPY_PROPERTY_CUSTOM(bOnlyOn, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bOnlyOff, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void StartSettingSpecialAutoTarget(AActor* InSpecialActor, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:StartSettingSpecialAutoTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(InSpecialActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingAutoTargetAlwaysTargetActor(AActor* InTargetActor, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:StartSettingAutoTargetAlwaysTargetActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartAimModeTimeDilation(float Dilation, float EaseIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:StartAimModeTimeDilation", 8)
            UE_COPY_PROPERTY_CUSTOM(Dilation, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EaseIn, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetTargetingMode(TEnumAsByte<ETargetingMode::Type> InMode, bool bLockOnInAimMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetTargetingMode", 2)
            UE_COPY_PROPERTY_CUSTOM(InMode, TEnumAsByte<ETargetingMode::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bLockOnInAimMode, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetSpecialAutoTarget(AActor* InSpecialActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetSpecialAutoTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(InSpecialActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSenseEnabled(UAISense_CogGroup* InSense, bool bInFlag, bool bInForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetSenseEnabled", 10)
            UE_COPY_PROPERTY_CUSTOM(InSense, UAISense_CogGroup*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInForce, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void SetOppugnoAlwaysTargetActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetOppugnoAlwaysTargetActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInteractStickyTarget(bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetInteractStickyTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCameraRotation(FRotator& DesiredRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetCameraRotation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DesiredRotation, FRotator, 0x0)
        }
        void SetCameraLookAt_TimeBased(FVector& LookAtPoint, float LookAtTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetCameraLookAt_TimeBased", 16)
            UE_COPY_PROPERTY_CUSTOM(LookAtTime, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LookAtPoint, FVector, 0x0)
        }
        void SetCameraLookAt_ActorAndTime(AActor* LookAtActor, float LookAtTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetCameraLookAt_ActorAndTime", 12)
            UE_COPY_PROPERTY_CUSTOM(LookAtActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LookAtTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCameraLookAt_Actor(AActor* LookAtActor, float SpeedScalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetCameraLookAt_Actor", 12)
            UE_COPY_PROPERTY_CUSTOM(LookAtActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeedScalar, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCameraLookAt(FVector& LookAtPoint, float SpeedScalar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetCameraLookAt", 16)
            UE_COPY_PROPERTY_CUSTOM(SpeedScalar, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LookAtPoint, FVector, 0x0)
        }
        void SetAutoTargetAlwaysTargetActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:SetAutoTargetAlwaysTargetActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetCameraRotation(float ResetSpeed, UCurveFloat* ResetSpeedCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ResetCameraRotation", 16)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeedCurve, UCurveFloat*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReleaseLockFromTarget(ELockOnReticleType InLockOnType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ReleaseLockFromTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(InLockOnType, ELockOnReticleType, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseCameraLookAt()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ReleaseCameraLookAt", 0)
            UE_CALL_FUNCTION()
        }
        void PawnTeleported(AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:PawnTeleported", 32)
            UE_COPY_PROPERTY_CUSTOM(TeleportedCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnInteractTargetRegistered(AActor* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:OnInteractTargetRegistered", 8)
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainLowered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:OnCurtainLowered", 0)
            UE_CALL_FUNCTION()
        }
        void MaxSpeedChanged(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:MaxSpeedChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockOntoAutoTargetActor(ELockOnReticleType InLockOnType, AActor* AutoTargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:LockOntoAutoTargetActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InLockOnType, ELockOnReticleType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AutoTargetActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void IsTargetCritical(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:IsTargetCritical", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsSenseEnabled(UAISense_CogGroup* InSense)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:IsSenseEnabled", 9)
            UE_COPY_PROPERTY_CUSTOM(InSense, UAISense_CogGroup*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsPlayerInAnimagusForm(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:IsPlayerInAnimagusForm", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_PlayerController")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLockedOntoTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:IsLockedOntoTarget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsActorInBestList(TSubclassOf<UAISense> SenseClass, AActor* TestActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:IsActorInBestList", 17)
            UE_COPY_PROPERTY_CUSTOM(SenseClass, TSubclassOf<UAISense>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TestActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void HermesOnForcedConversationDelegate__DelegateSignature(UObject* Caller, FForcedConversation& FForcedConversation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:HermesOnForcedConversationDelegate__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FForcedConversation, FForcedConversation, 0x8)
        }
        static void HermesBindForcedConversation(FScriptDelegate Delegate_OnForcedConversation, UObject* InOwner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:HermesBindForcedConversation", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_PlayerController")
            UE_COPY_PROPERTY_CUSTOM(Delegate_OnForcedConversation, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InOwner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        UAISense_CogGroup_TargetOfInterest* GetTargetOfInterestSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetTargetOfInterestSense", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAISense_CogGroup_TargetOfInterest*, 0x0)
        }
        UAISense_CogGroup_Station* GetStationInteractSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetStationInteractSense", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAISense_CogGroup_Station*, 0x0)
        }
        UPlayerInput* GetPlayerInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetPlayerInput", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPlayerInput*, 0x0)
        }
        AActor* GetOppugnoAlwaysTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetOppugnoAlwaysTargetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetLockedOnActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetLockedOnActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        bool GetLastValidMountLocation(FVector& OutLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetLastValidMountLocation", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        FRotator GetLastControlRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetLastControlRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        UAISense_CogGroup_Interact* GetInteractSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetInteractSense", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAISense_CogGroup_Interact*, 0x0)
        }
        UAISense_CogGroup_Climb* GetClimbSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetClimbSense", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAISense_CogGroup_Climb*, 0x0)
        }
        AActor* GetBestReparoActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetBestReparoActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetBestOppugnoActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetBestOppugnoActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetBestLockOnActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetBestLockOnActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FVector GetBestAutoTargetActor_WorldLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetBestAutoTargetActor_WorldLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        AActor* GetBestAutoTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetBestAutoTargetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        UAISense_CogGroup_AutoTarget* GetAutoTargetSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetAutoTargetSense", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAISense_CogGroup_AutoTarget*, 0x0)
        }
        UAISense_CogGroup_Aim* GetAimSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetAimSense", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAISense_CogGroup_Aim*, 0x0)
        }
        float GetAimBlendParameter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:GetAimBlendParameter", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void FullyResetCamera(float ResetSpeed, UCurveFloat* ResetSpeedCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:FullyResetCamera", 16)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeedCurve, UCurveFloat*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FlushInputKeys()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:FlushInputKeys", 0)
            UE_CALL_FUNCTION()
        }
        bool FlickToTarget(FVector2D StickFlickDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:FlickToTarget", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StickFlickDirection.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, StickFlickDirection.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void FinishSettingSpecialAutoTarget(UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:FinishSettingSpecialAutoTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FinishSettingAutoTargetAlwaysTargetActor(UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:FinishSettingAutoTargetAlwaysTargetActor", 8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FinishAimModeTimeDilation(float EaseOut)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:FinishAimModeTimeDilation", 4)
            UE_COPY_PROPERTY_CUSTOM(EaseOut, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearOppugnoAlwaysTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ClearOppugnoAlwaysTargetActor", 0)
            UE_CALL_FUNCTION()
        }
        void ClearAutoTargetAlwaysTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ClearAutoTargetAlwaysTargetActor", 0)
            UE_CALL_FUNCTION()
        }
        void CanStickReset(bool& bCanReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:CanStickReset", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanReset, bool, 0x0)
        }
        void AutoTarget_UseShadowBlinkEval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AutoTarget_UseShadowBlinkEval", 0)
            UE_CALL_FUNCTION()
        }
        void AutoTarget_UseDefaultUpDirectionClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AutoTarget_UseDefaultUpDirectionClass", 0)
            UE_CALL_FUNCTION()
        }
        void AutoTarget_UseDefaultPerceiverPointClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AutoTarget_UseDefaultPerceiverPointClass", 0)
            UE_CALL_FUNCTION()
        }
        void AutoTarget_UseDefaultFocusDirectionClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AutoTarget_UseDefaultFocusDirectionClass", 0)
            UE_CALL_FUNCTION()
        }
        void AutoTarget_UseDefaultEval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AutoTarget_UseDefaultEval", 0)
            UE_CALL_FUNCTION()
        }
        void AutoTarget_SetUpDirectionClass(UCogGroupUpDirection* InUpDirectionClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AutoTarget_SetUpDirectionClass", 8)
            UE_COPY_PROPERTY_CUSTOM(InUpDirectionClass, UCogGroupUpDirection*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AutoTarget_SetPerceiverPointClass(UCogGroupPerceiverPoint* InPerceiverPointClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AutoTarget_SetPerceiverPointClass", 8)
            UE_COPY_PROPERTY_CUSTOM(InPerceiverPointClass, UCogGroupPerceiverPoint*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AutoTarget_SetFocusDirectionClass(UCogGroupFocusDirection* InFocusDirectionClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AutoTarget_SetFocusDirectionClass", 8)
            UE_COPY_PROPERTY_CUSTOM(InFocusDirectionClass, UCogGroupFocusDirection*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AllowLockOn(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:AllowLockOn", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActivateReparoSense(bool bFlag, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ActivateReparoSense", 2)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ActivateOppugnoSense(bool bFlag, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ActivateOppugnoSense", 2)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ActivateInteractSense(bool bFlag, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ActivateInteractSense", 2)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ActivateClimbSense(bool bFlag, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ActivateClimbSense", 2)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ActivateAutoTargetSense(bool bFlag, bool bForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_PlayerController:ActivateAutoTargetSense", 2)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
