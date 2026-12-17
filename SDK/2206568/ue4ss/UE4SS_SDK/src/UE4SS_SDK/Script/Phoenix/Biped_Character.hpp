#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EClimbingLedgeState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EJumpingType.hpp>
#include <UE4SS_SDK/Script/Ambulatory/EStairsState.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetID.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EDynamicForceFeedbackAction.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Float.hpp>
#include <UE4SS_SDK/Script/HoverDrone/EHoverDroneControlMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/Base_Character.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAdditiveBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFullBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EParryState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPartialBodyState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERightArmState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellLoadOutData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Character;
    class AMunitionType_Base;
    class APickupTool;
    class ASpellTool;
    class ATool;
    class AWandTool;
    class UAnimationComponent;
    class UBTCustomComponent;
    class UBipedStateComponent;
    class UBlackboardComponent;
    class UCognitionStimuliSourceComponent;
    class UContextFilterComponent;
    class UFacialComponent;
    class UObject;
    class UPrimitiveComponent;
    class URPGAbilityComponent;
    class USkeletalMeshComponent;
    class USpellToolRecord;
    class UToolSetComponent;

    // Super Size: 0x1750
    // Size: 0x1B70 (unaligned: 0x1B70, alignment: 0x10)
    class RC_UE4SS_SDK_API ABiped_Character : public WSDK::ABase_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x1750
        UToolSetComponent* ToolSetComponent{}; // 0x1760
        UCognitionStimuliSourceComponent* CognitionStimuliSourceComponent{}; // 0x1768
        UBTCustomComponent* BehaviorComp_Primary{}; // 0x1770
        UBTCustomComponent* BehaviorComp_Secondary{}; // 0x1778
        UBlackboardComponent* BlackboardComp{}; // 0x1780
        UBipedStateComponent* ObjectStateComponent{}; // 0x1788
        UContextFilterComponent* ContextFilterComponent{}; // 0x1790
        URPGAbilityComponent* RPGAbilityComponent{}; // 0x1798
        UFacialComponent* FacialComponent{}; // 0x17A0
        UAnimationComponent* AnimationComponent{}; // 0x17A8
        float MAX_HEIGHT_FOR_CLIMB{}; // 0x17B0
        float MAX_HEIGHT_FOR_HANG{}; // 0x17B4
        float MAX_HEIGHT_FOR_JUMPWAIST{}; // 0x17B8
        uint8 padding_2[0x4]{}; // 0x17BC
        AActor* ledgeActor{}; // 0x17C0
        float CrouchCapsuleHalfHeight{}; // 0x17C8
        float CrouchCapsuleRadius{}; // 0x17CC
        float CrouchStartCapsuleBlendDuration{}; // 0x17D0
        float CrouchEndCapsuleBlendDuration{}; // 0x17D4
        TEnumAsByte<EParryState::Type> ParryState{}; // 0x17D8
        uint8 padding_3[0x7]{}; // 0x17D9
        FMulticastScriptDelegate OnSpellCast{}; // 0x17E0
        FMulticastScriptDelegate OnLumosStart{}; // 0x17F0
        FMulticastScriptDelegate OnLumosEnd{}; // 0x1800
        FMulticastScriptDelegate OnAccioStart{}; // 0x1810
        FMulticastScriptDelegate OnAccioEnd{}; // 0x1820
        FMulticastScriptDelegate OnProtegoStart{}; // 0x1830
        FMulticastScriptDelegate OnProtegoEnd{}; // 0x1840
        FMulticastScriptDelegate OnProtegoDeflected{}; // 0x1850
        FMulticastScriptDelegate OnDisillusionmentStart{}; // 0x1860
        FMulticastScriptDelegate OnDisillusionmentEnd{}; // 0x1870
        FSpellLoadOutData SpellLoadOutData{}; // 0x1880
        int32 SpellCastHandle{}; // 0x18B0
        uint8 padding_4[0x4]{}; // 0x18B4
        FGameplayProperty_Float DoubleItemAbilityDurationChanceModifier{}; // 0x18B8
        FGameplayProperty_Float RefreshAllCooldownChanceModifier{}; // 0x1948
        bool bIgnoreFallDamage{}; // 0x19D8
        uint8 padding_5[0x3]{}; // 0x19D9
        float MaxAirHeight{}; // 0x19DC
        float LastGroundHeight{}; // 0x19E0
        uint8 padding_6[0x4]{}; // 0x19E4
        TSubclassOf<ABiped_Character> m_studentActorClassM{}; // 0x19E8
        TSubclassOf<ABiped_Character> m_studentActorClassF{}; // 0x19F0
        uint8 padding_7[0x178]{}; // 0x19F8

        // Functions.
        void ZeroKinematicIntegratorLinearVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:ZeroKinematicIntegratorLinearVelocity", 0)
            UE_CALL_FUNCTION()
        }
        void ZeroKinematicIntegratorAngularVelocity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:ZeroKinematicIntegratorAngularVelocity", 0)
            UE_CALL_FUNCTION()
        }
        void UnEquipWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:UnEquipWand", 0)
            UE_CALL_FUNCTION()
        }
        void StartCrouching(UObject* Provider, TEnumAsByte<ETargetSpeedMode::Type> SpeedMode, TEnumAsByte<ETargetSpeedMode::Type> SpeedModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:StartCrouching", 10)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeedMode, TEnumAsByte<ETargetSpeedMode::Type>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SpeedModifier, TEnumAsByte<ETargetSpeedMode::Type>, 0x9)
            UE_CALL_FUNCTION()
        }
        void StairsStateHasChanged(TEnumAsByte<EStairsState::Type> InLastStairsState, TEnumAsByte<EStairsState::Type> InNewStairsState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:StairsStateHasChanged", 2)
            UE_COPY_PROPERTY_CUSTOM(InLastStairsState, TEnumAsByte<EStairsState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNewStairsState, TEnumAsByte<EStairsState::Type>, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetTargetDirection(FVector i_targetDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetTargetDirection", 12)
            UE_COPY_VECTOR(i_targetDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetDestination(FVector i_targetDestination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetTargetDestination", 12)
            UE_COPY_VECTOR(i_targetDestination, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetComponent(UPrimitiveComponent* i_pTargetComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetTargetComponent", 8)
            UE_COPY_PROPERTY_CUSTOM(i_pTargetComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetBoneName(FName i_targetBoneName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetTargetBoneName", 8)
            UE_COPY_PROPERTY_CUSTOM(i_targetBoneName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpellCastHandle(int32 InSpellCastHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetSpellCastHandle", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpellCastHandle, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpell(int32 Group, int32 Index, USpellToolRecord* Spell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetSpell", 16)
            UE_COPY_PROPERTY_CUSTOM(Group, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Spell, USpellToolRecord*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetRightArmState(TEnumAsByte<ERightArmState::Type> InState, TEnumAsByte<ERightArmPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetRightArmState", 3)
            UE_COPY_PROPERTY_CUSTOM(InState, TEnumAsByte<ERightArmState::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ERightArmPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetRayCastActor(AActor* i_pRayCastActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetRayCastActor", 8)
            UE_COPY_PROPERTY_CUSTOM(i_pRayCastActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPickupTool(APickupTool* InPickupTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetPickupTool", 8)
            UE_COPY_PROPERTY_CUSTOM(InPickupTool, APickupTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPartialBodyState(TEnumAsByte<EPartialBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetPartialBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EPartialBodyState::Type>, 0x0)
        }
        void SetParryState(TEnumAsByte<EParryState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetParryState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        void SetFullBodyStateLast(TEnumAsByte<EFullBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetFullBodyStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void SetFullBodyState(TEnumAsByte<EFullBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetFullBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void SetFinisherOptimalRatio(float OptimalRatio, TEnumAsByte<EDynamicForceFeedbackAction::Type> FeedbackAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetFinisherOptimalRatio", 5)
            UE_COPY_PROPERTY_CUSTOM(OptimalRatio, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FeedbackAction, TEnumAsByte<EDynamicForceFeedbackAction::Type>, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetFinisher(int32 Index, USpellToolRecord* Spell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetFinisher", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Spell, USpellToolRecord*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCombatReadyMode(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetCombatReadyMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAdditiveBodyState(TEnumAsByte<EAdditiveBodyState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:SetAdditiveBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EAdditiveBodyState::Type>, 0x0)
        }
        FName ParkourJump(FName DefaultNode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:ParkourJump", 16)
            UE_COPY_PROPERTY_CUSTOM(DefaultNode, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        void OnSpellCast__DelegateSignature(AActor* Target, FVector Location, ASpellTool* Spell, FName SpellType, AMunitionType_Base* Munition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnSpellCast__DelegateSignature", 48)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Spell, ASpellTool*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SpellType, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Munition, AMunitionType_Base*, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnProtegoStart__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnProtegoStart__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnProtegoEnd__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnProtegoEnd__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnProtegoDeflected__DelegateSignature(ASpellTool* Spell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnProtegoDeflected__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Spell, ASpellTool*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLumosStart__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnLumosStart__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnLumosEnd__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnLumosEnd__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnHoverDroneControlModeChanged(TEnumAsByte<EHoverDroneControlMode::Type> NewMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnHoverDroneControlModeChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(NewMode, TEnumAsByte<EHoverDroneControlMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEquippedChanged(ATool* ActivatedTool, ATool* DeactivatedTool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnEquippedChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(ActivatedTool, ATool*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeactivatedTool, ATool*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnDisillusionmentStart__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnDisillusionmentStart__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnDisillusionmentEnd__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnDisillusionmentEnd__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnAccioStart__DelegateSignature(AActor* Target, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnAccioStart__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAccioEnd__DelegateSignature(AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:OnAccioEnd__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Landed(FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:Landed", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x0)
        }
        bool IsWandEquipped()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:IsWandEquipped", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:IsDead", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCurrentLedgeAnOverhang()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:IsCurrentLedgeAnOverhang", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBlockedByWall()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:IsBlockedByWall", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AWandTool* GetWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetWand", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AWandTool*, 0x0)
        }
        FVector GetToTargetDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetToTargetDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetTargetDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetTargetDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetTargetDestination()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetTargetDestination", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        UPrimitiveComponent* GetTargetComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetTargetComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x0)
        }
        FName GetTargetBoneName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetTargetBoneName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetSpellsByGroup(int32 Group, TArray<USpellToolRecord*>& ToolRecordArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetSpellsByGroup", 25)
            UE_COPY_PROPERTY_CUSTOM(Group, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ToolRecordArray, TArray<USpellToolRecord*>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void GetSpellCastHandle(int32& OutSpellCastHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetSpellCastHandle", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpellCastHandle, int32, 0x0)
        }
        USkeletalMeshComponent* GetSkeletalMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetSkeletalMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshComponent*, 0x0)
        }
        TEnumAsByte<ERightArmState::Type> GetRightArmState(TEnumAsByte<ERightArmPriority::Type> InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetRightArmState", 2)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ERightArmPriority::Type>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ERightArmState::Type>, 0x1)
        }
        AActor* GetRayCastActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetRayCastActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        float GetPutdownToolHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetPutdownToolHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetPickupToolHeight()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetPickupToolHeight", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        APickupTool* GetPickupTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetPickupTool", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APickupTool*, 0x0)
        }
        void GetPartialBodyState(TEnumAsByte<EPartialBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetPartialBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EPartialBodyState::Type>, 0x0)
        }
        void GetParryState(TEnumAsByte<EParryState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetParryState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EParryState::Type>, 0x0)
        }
        FTransform GetOriginalLedgeTransform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetOriginalLedgeTransform", 48)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x0)
        }
        AActor* GetLockedOnActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetLockedOnActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FInventoryResult GetInventoryResult()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetInventoryResult", 136)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FInventoryResult, 0x0)
        }
        AActor* GetHighlitActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetHighlitActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        float GetHealth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetHealth", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void GetFullBodyStateLast(TEnumAsByte<EFullBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetFullBodyStateLast", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        void GetFullBodyState(TEnumAsByte<EFullBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetFullBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EFullBodyState::Type>, 0x0)
        }
        bool GetFinishers(TArray<USpellToolRecord*>& ToolRecordArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetFinishers", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ToolRecordArray, TArray<USpellToolRecord*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FName GetCharacterID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetCharacterID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        AActor* GetBestLockOnActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetBestLockOnActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        AActor* GetBestAutoTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetBestAutoTargetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        FVector GetAutoTargetUpDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetAutoTargetUpDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetAutoTargetFocusDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetAutoTargetFocusDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void GetAdditiveBodyState(TEnumAsByte<EAdditiveBodyState::Type>& OutState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:GetAdditiveBodyState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EAdditiveBodyState::Type>, 0x0)
        }
        void FinishCrouching(UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:FinishCrouching", 8)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FacingTargetsListIsNowEmpty(TEnumAsByte<ETargetType::Type> LastTargetType, TEnumAsByte<ETargetID::Type> LastTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:FacingTargetsListIsNowEmpty", 2)
            UE_COPY_PROPERTY_CUSTOM(LastTargetType, TEnumAsByte<ETargetType::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LastTargetID, TEnumAsByte<ETargetID::Type>, 0x1)
            UE_CALL_FUNCTION()
        }
        void FacingNotifyOfNewBestTarget(TEnumAsByte<ETargetType::Type> NewTargetType, TEnumAsByte<ETargetID::Type> NewTargetID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:FacingNotifyOfNewBestTarget", 2)
            UE_COPY_PROPERTY_CUSTOM(NewTargetType, TEnumAsByte<ETargetType::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTargetID, TEnumAsByte<ETargetID::Type>, 0x1)
            UE_CALL_FUNCTION()
        }
        void EquipWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:EquipWand", 0)
            UE_CALL_FUNCTION()
        }
        void EnablePawnInteraction(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:EnablePawnInteraction", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool DetectFallIntoWater()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:DetectFallIntoWater", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DetectDiveIntoWater()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:DetectDiveIntoWater", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ComputeAttack(AActor*& TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:ComputeAttack", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
        }
        float ComputeAngleToDesiredDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:ComputeAngleToDesiredDirection", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void ClimbLedgeStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:ClimbLedgeStart", 0)
            UE_CALL_FUNCTION()
        }
        void ClimbLedgeEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:ClimbLedgeEnd", 0)
            UE_CALL_FUNCTION()
        }
        void CleanUpFinisherSpell()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:CleanUpFinisherSpell", 0)
            UE_CALL_FUNCTION()
        }
        bool CanLandOnLedge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:CanLandOnLedge", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CancelCurrentSpell(bool RemoveDisillusionment)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:CancelCurrentSpell", 1)
            UE_COPY_PROPERTY_CUSTOM(RemoveDisillusionment, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CalculateLedgePullUpState(TEnumAsByte<EClimbingLedgeState::Type>& OutState, TEnumAsByte<EJumpingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:CalculateLedgePullUpState", 2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EJumpingType::Type>, 0x1)
        }
        void CalculateClimbingLedgeState(TEnumAsByte<EClimbingLedgeState::Type>& OutState, TEnumAsByte<EJumpingType::Type>& OutType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:CalculateClimbingLedgeState", 2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutState, TEnumAsByte<EClimbingLedgeState::Type>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutType, TEnumAsByte<EJumpingType::Type>, 0x1)
        }
        bool AdjustHealth(float change, bool bDontKill)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Character:AdjustHealth", 6)
            UE_COPY_PROPERTY_CUSTOM(change, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDontKill, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
    };


}
