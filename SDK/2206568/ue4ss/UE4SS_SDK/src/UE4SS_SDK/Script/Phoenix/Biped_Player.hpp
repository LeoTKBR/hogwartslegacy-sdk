#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/WeightedBlendable.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarBool.hpp>
#include <UE4SS_SDK/Script/GameLogicRuntime/Name_GameLogicVarInt32.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Float.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Int.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/Biped_Character.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECharacterDeathType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EComboType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEdgeState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryButtonPressed.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGenderPronoun.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TargetAwareState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/EWandLinkResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialHeritageStatusIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellCooldownData.hpp>
#include <UE4SS_SDK/Script/Phoenix/VendorTransactionInfo.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/ECustomInterpType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class ADoor;
    class AFieldGuideHotSpot;
    class APlayer_AttackIndicator;
    class ASocialReasoning;
    class AStation;
    class UAISense;
    class UAblAbility;
    class UAkAudioEvent;
    class UAkComponent;
    class UBiped_AnimInstance;
    class UCameraComponent;
    class UConversationComponent;
    class UCurveFloat;
    class UCustomizableCharacterComponent;
    class UInteractionArchitectAsset;
    class UInventoryItemToolRecord;
    class UMaterialInstanceDynamic;
    class UMultiFX2_Base;
    class UObject;
    class USpellToolRecord;
    class USplineComponent;
    class UStickFlickWatcherRecord;
    class UToolSetComponent;
    class UVegetationInteractionComponent;

    // Super Size: 0x1B70
    // Size: 0x3F60 (unaligned: 0x3F60, alignment: 0x10)
    class RC_UE4SS_SDK_API ABiped_Player : public WSDK::ABiped_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x1B70
        UConversationComponent* ConversationComponent{}; // 0x1B88
        UCustomizableCharacterComponent* Customization{}; // 0x1B90
        ASocialReasoning* PlayerSocialReasoning{}; // 0x1B98
        uint8 padding_2[0x50]{}; // 0x1BA0
        UToolSetComponent* InventoryToolSetComponent{}; // 0x1BF0
        bool bAllowFastWalk{}; // 0x1BF8
        uint8 padding_3[0x7]{}; // 0x1BF9
        UCurveFloat* WalkSlowModeSpeedCurve{}; // 0x1C00
        UCurveFloat* WalkModeSpeedCurve{}; // 0x1C08
        UCurveFloat* WalkOnlyModeSpeedCurve{}; // 0x1C10
        UCurveFloat* WalkFastModeSpeedCurve{}; // 0x1C18
        UCurveFloat* WalkFastOnlyModeSpeedCurve{}; // 0x1C20
        UCurveFloat* JogModeSpeedCurve{}; // 0x1C28
        UCurveFloat* JogOnlyModeSpeedCurve{}; // 0x1C30
        UCurveFloat* SprintModeSpeedCurve{}; // 0x1C38
        UCurveFloat* JogModeSpeedGovernorCurve{}; // 0x1C40
        UClass* GryffindorMaleBedAbility{}; // 0x1C48
        UClass* GryffindorFemaleBedAbility{}; // 0x1C50
        UClass* RavenClawMaleBedAbility{}; // 0x1C58
        UClass* RavenClawFemaleBedAbility{}; // 0x1C60
        UClass* HufflePuffMaleBedAbility{}; // 0x1C68
        UClass* HufflePuffFemaleBedAbility{}; // 0x1C70
        UClass* SlytherinMaleBedAbility{}; // 0x1C78
        UClass* SlytherinFemaleBedAbility{}; // 0x1C80
        TSubclassOf<APlayer_AttackIndicator> AttackIndicatorActorClass{}; // 0x1C88
        APlayer_AttackIndicator* AttackIndicatorActor{}; // 0x1C90
        float InnerDeadZoneMin{}; // 0x1C98
        float InnerDeadZoneMax{}; // 0x1C9C
        float OuterDeadZone{}; // 0x1CA0
        TEnumAsByte<EEdgeState::Type> EdgeState{}; // 0x1CA4
        uint8 padding_4[0x3]{}; // 0x1CA5
        FVector EdgeLocation{}; // 0x1CA8
        FVector EdgeNormal{}; // 0x1CB4
        float EdgeDistanceToGround{}; // 0x1CC0
        float EdgeDistanceFromEdge{}; // 0x1CC4
        FVector EdgeImpulse{}; // 0x1CC8
        uint8 padding_5[0x4]{}; // 0x1CD4
        USplineComponent* SyncToSplineComponent{}; // 0x1CD8
        float SyncToSplineDirection{}; // 0x1CE0
        float SyncToSplineDistance{}; // 0x1CE4
        TSubclassOf<UAblAbility> DefaultIdleAbility{}; // 0x1CE8
        bool IsDashing{}; // 0x1CF0
        uint8 padding_6[0x7]{}; // 0x1CF1
        ADoor* LastNearDoor{}; // 0x1CF8
        uint8 padding_7[0x4]{}; // 0x1D00
        int32 MaxChompingCabbage{}; // 0x1D04
        int32 MaxVenomousTentacula{}; // 0x1D08
        bool AllowPlayerCamContorlOnOtherActorCam{}; // 0x1D0C
        bool InvertCameraPitchControl{}; // 0x1D0D
        bool InvertCameraYawControl{}; // 0x1D0E
        bool InvertMoveLeftRightControl{}; // 0x1D0F
        bool InvertMoveForwardBackControl{}; // 0x1D10
        bool EnableFadeSystem{}; // 0x1D11
        uint8 padding_8[0x6]{}; // 0x1D12
        AFieldGuideHotSpot* PlayerInThisFieldGuideHotSpot{}; // 0x1D18
        float FinisherDamage{}; // 0x1D20
        float ElderWandFinisherDamage{}; // 0x1D24
        float MaxFocus{}; // 0x1D28
        int32 InitialNumBarsFilled{}; // 0x1D2C
        float FinisherFocusCost{}; // 0x1D30
        float ManagedFinisherFocusCost{}; // 0x1D34
        float PushFocusCost{}; // 0x1D38
        uint8 padding_9[0x4]{}; // 0x1D3C
        TMap<FName, float> FocusMap{}; // 0x1D40
        TArray<UMultiFX2_Base*> FinisherAvailableFX{}; // 0x1D90
        float ComboResetTime{}; // 0x1DA0
        float AdditionalComboResetTimeOnParry{}; // 0x1DA4
        int32 CooldownPickupFirstTierSize{}; // 0x1DA8
        int32 CooldownPickupTierSize{}; // 0x1DAC
        TArray<int32> CooldownPickupCountArray{}; // 0x1DB0
        float ExtendedCombatTime{}; // 0x1DC0
        FScriptDelegate ClothTargetsStartDelegate{}; // 0x1DC4
        FScriptDelegate ClothTargetsEndDelegate{}; // 0x1DD4
        float HealthIncreasePerLevel{}; // 0x1DE4
        FName LeftFootSocketName{}; // 0x1DE8
        FName RightFootSocketName{}; // 0x1DF0
        UCurveFloat* LeftStickMagWalkingCurve{}; // 0x1DF8
        UCurveFloat* LeftStickMagJoggingCurve{}; // 0x1E00
        float BulletTimeStartSeconds{}; // 0x1E08
        uint8 padding_10[0x4]{}; // 0x1E0C
        UCurveFloat* BulletTimeDilationCurve{}; // 0x1E10
        float BulletTimeDurationSeconds{}; // 0x1E18
        float BulletTimeDialation{}; // 0x1E1C
        float CutBackToPlayerCamAfterTimeDialationSec{}; // 0x1E20
        uint8 padding_11[0x4]{}; // 0x1E24
        FWeightedBlendable DamageEffectBlendable{}; // 0x1E28
        UMaterialInstanceDynamic* DamageEffectMaterialInstance{}; // 0x1E38
        UCurveFloat* DamageEffectCurve{}; // 0x1E40
        float DamageEffectDuration{}; // 0x1E48
        float DamageEffectScale{}; // 0x1E4C
        TArray<UMultiFX2_Base*> CriticalHealthFX{}; // 0x1E50
        UCurveFloat* CriticalHealthPulseTimeCurve{}; // 0x1E60
        TArray<UMultiFX2_Base*> CriticalHealthPulseFX{}; // 0x1E68
        float CriticalHealthFadeOutTime{}; // 0x1E78
        uint8 padding_12[0x4]{}; // 0x1E7C
        TSubclassOf<AActor> DamageDirectionClass{}; // 0x1E80
        float PercentHealthRecoverdPerSecond{}; // 0x1E88
        float SecondsAfterCombatBeforeRecoveryStarts{}; // 0x1E8C
        bool DoDamageOnNextLanding{}; // 0x1E90
        bool UseDodgeCamera{}; // 0x1E91
        bool InHoverDrone{}; // 0x1E92
        bool bLookAtHips{}; // 0x1E93
        float cameraOffsetScale{}; // 0x1E94
        bool bLockOutPlayerCamControl{}; // 0x1E98
        bool bLockOutPlayerCamControlPitch{}; // 0x1E99
        uint8 padding_13[0xE]{}; // 0x1E9A
        TArray<FGearItem> CachedGearPieces{}; // 0x1EA8
        FGameplayProperty_Float OffenseStat{}; // 0x1EB8
        FGameplayProperty_Float DefenseStat{}; // 0x1F48
        FGameplayProperty_Float CooldownStat{}; // 0x1FD8
        FGameplayProperty_Int InventorySizeModification{}; // 0x2068
        FGameplayProperty_Float HiddenAfterTakedownTime{}; // 0x20E8
        FGameplayProperty_Float StatDamageMultiplier{}; // 0x2178
        FGameplayProperty_Float StatDamageReduction{}; // 0x2208
        FGameplayProperty_Float StatCooldownReduction{}; // 0x2298
        FGameplayProperty_Float GainKnowledgeModifier{}; // 0x2328
        FGameplayProperty_Float GainExperienceModifier{}; // 0x23B8
        FGameplayProperty_Float CompanionBondingPointsModifier{}; // 0x2448
        FGameplayProperty_Float VendorPricesModifier{}; // 0x24D8
        FGameplayProperty_Float EnemyEvadeChanceModifier{}; // 0x2568
        FGameplayProperty_Float EnemyProtegoChanceModifier{}; // 0x25F8
        FGameplayProperty_Float EnemyAwarenessRateModifier{}; // 0x2688
        FGameplayProperty_Float CriticalSuccessChanceModifier{}; // 0x2718
        FGameplayProperty_Float LootDropCountModifier{}; // 0x27A8
        FGameplayProperty_Float LootDropRareChanceModifier{}; // 0x2838
        FGameplayProperty_Float StealRateModifier{}; // 0x28C8
        FGameplayProperty_Float CaptureToolRangeModifier{}; // 0x2958
        FGameplayProperty_Float CaptureToolDecayPenaltyModifier{}; // 0x29E8
        FGameplayProperty_Float CaptureToolCaptureSpeedModifier{}; // 0x2A78
        FGameplayProperty_Float CreatureAgroFleeDistanceModifier{}; // 0x2B08
        FGameplayProperty_Float FocusModifier{}; // 0x2B98
        FGameplayProperty_Float FocusOnHitModifier{}; // 0x2C28
        FGameplayProperty_Float UseConsumeableForFreeChance{}; // 0x2CB8
        FGameplayProperty_Float UsePotionForFreeChance{}; // 0x2D48
        FGameplayProperty_Int ObscurePerkDistance{}; // 0x2DD8
        FGameplayProperty_Float MaliciousPerkMultiplier{}; // 0x2E58
        FGameplayProperty_Float ExpelliarmusLootDropChance{}; // 0x2EE8
        FGameplayProperty_Int CombatAuxPerk{}; // 0x2F78
        FGameplayProperty_Float CombatAuxPerkDuration{}; // 0x2FF8
        FGameplayProperty_Float CombatAuxPerkCooldown{}; // 0x3088
        uint8 padding_14[0x8]{}; // 0x3118
        FGameplayProperty_Int DirectAIPerk{}; // 0x3120
        FGameplayProperty_Int ExtendedCompanionInventoryCapacity{}; // 0x31A0
        FGameplayProperty_Float PlantDamageModifier{}; // 0x3220
        FGameplayProperty_Float VenomousTentaculaPoisonDamageModifier{}; // 0x32B0
        FGameplayProperty_Float VenomousTentaculaWeakenEnemyDuration{}; // 0x3340
        FGameplayProperty_Float HealingCooldownGroupModifier{}; // 0x33D0
        TWeakObjectPtr<AActor> LastStupefyTarget{}; // 0x3460
        FGameplayProperty_Float CabbageVampireModifier{}; // 0x3468
        FGameplayProperty_Float PlantDamageFocus{}; // 0x34F8
        FGameplayProperty_Float PlayerStupifyPlantDamageModifier{}; // 0x3588
        FGameplayProperty_Float MandrakeBonusReactionTime{}; // 0x3618
        FGameplayProperty_Float PlantSummonHealthPercent{}; // 0x36A8
        FGameplayProperty_Float DifficultyAttackCooldownModifier{}; // 0x3738
        FGameplayProperty_Float DisillusionmentModifier{}; // 0x37C8
        FGameplayProperty_Float CrimeSceneInvestigationModifier{}; // 0x3858
        FGameplayProperty_Float SneakOScopeWindupModifier{}; // 0x38E8
        FGameplayProperty_Float SilencioRangeModifier{}; // 0x3978
        bool bAllowEdgeCheck{}; // 0x3A08
        bool bInCombatMode{}; // 0x3A09
        bool bInCombatModeDelayed{}; // 0x3A0A
        uint8 padding_15[0x5]{}; // 0x3A0B
        AActor* FollowActor{}; // 0x3A10
        int32 CautiousMode{}; // 0x3A18
        uint8 padding_16[0x4]{}; // 0x3A1C
        FGameplayProperty_Int BonusAncientMagicBars{}; // 0x3A20
        FGameplayProperty_Int BonusSpellLoadouts{}; // 0x3AA0
        uint8 padding_17[0x10]{}; // 0x3B20
        bool InStealthMode{}; // 0x3B30
        uint8 padding_18[0x7]{}; // 0x3B31
        bool bIsInvisible{}; // 0x3B38
        bool InCinematic{}; // 0x3B39
        EWandLinkResult WandLinkResult{}; // 0x3B3A
        uint8 padding_19[0x1]{}; // 0x3B3B
        bool bHoldingProtegoParry{}; // 0x3B3C
        uint8 padding_20[0x3]{}; // 0x3B3D
        TSubclassOf<AActor> EnemyDetectionFXClass{}; // 0x3B40
        UAkAudioEvent* EnemyDetectionSFX{}; // 0x3B48
        UAkAudioEvent* EnemyAlertSFX{}; // 0x3B50
        UAkAudioEvent* EnemyAggroSFX{}; // 0x3B58
        uint8 padding_21[0x60]{}; // 0x3B60
        FMulticastScriptDelegate OnSpellCooldownChanged{}; // 0x3BC0
        FMulticastScriptDelegate OnFocusChanged{}; // 0x3BD0
        TMap<FName, FSpellCooldownData> CooldownMap{}; // 0x3BE0
        FMulticastScriptDelegate OnStationInteractionExitComplete{}; // 0x3C30
        FVector DesiredFocusDirection{}; // 0x3C40
        bool bUseDesiredFocusDirection{}; // 0x3C4C
        uint8 padding_22[0x3]{}; // 0x3C4D
        UVegetationInteractionComponent* VegetationInteraction{}; // 0x3C50
        FMulticastScriptDelegate OnTeleportTo{}; // 0x3C58
        uint8 padding_23[0x8]{}; // 0x3C68
        TSubclassOf<UAblAbility> LastCriticalFinisher{}; // 0x3C70
        float TimeoutLookAtCameraDirection{}; // 0x3C78
        uint8 padding_24[0x26C]{}; // 0x3C7C
        UAkComponent* MotionListenerCameraOrientation{}; // 0x3EE8
        UAkComponent* MotionListenerPlayerOrientation{}; // 0x3EF0
        AActor* DamageDirectionActor{}; // 0x3EF8
        uint8 padding_25[0x60]{}; // 0x3F00

        // Functions.
        bool UseNewConversations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:UseNewConversations", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool UseInventoryItemByName(FName InventoryObjectID, FName HolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:UseInventoryItemByName", 17)
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void UseFinisherFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:UseFinisherFocus", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFinsherAvailableFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:UpdateFinsherAvailableFX", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateDifficulty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:UpdateDifficulty", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCamMove(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:UpdateCamMove", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool ToadStatueTeleport(AActor* InDestinationActor, FVector InOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ToadStatueTeleport", 21)
            UE_COPY_PROPERTY_CUSTOM(InDestinationActor, AActor*, 0x0)
            UE_COPY_VECTOR(InOffset, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void TargetSighted(UAISense* Sense, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:TargetSighted", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TargetLost(UAISense* Sense, AActor* OldTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:TargetLost", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TargetChanged(UAISense* Sense, AActor* NewTarget, AActor* OldTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:TargetChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTarget, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void SuspendStoryModeArmor(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SuspendStoryModeArmor", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool StopPlayerInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:StopPlayerInput", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void StopMove()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:StopMove", 0)
            UE_CALL_FUNCTION()
        }
        void StationInteractionExitComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:StationInteractionExitComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        AActor* StartCriticalFinisher(AActor* PreferredTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:StartCriticalFinisher", 16)
            UE_COPY_PROPERTY_CUSTOM(PreferredTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void StartBulletTime(float Dilation, float Duration, bool DoFixedCam, float PlayerDilation, float EaseInDuration, float EaseOutDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:StartBulletTime", 24)
            UE_COPY_PROPERTY_CUSTOM(Dilation, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DoFixedCam, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PlayerDilation, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(EaseInDuration, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EaseOutDuration, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void SpawnRockSlide(UClass* InActorClass, float ProjectForward)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SpawnRockSlide", 12)
            UE_COPY_PROPERTY_CUSTOM(InActorClass, UClass*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ProjectForward, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SpawnItemMountCallback(UInventoryItemToolRecord* InToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SpawnItemMountCallback", 8)
            UE_COPY_PROPERTY_CUSTOM(InToolRecord, UInventoryItemToolRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* SpawnFaceTarget(TSubclassOf<AActor> SpawnActorClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SpawnFaceTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnActorClass, TSubclassOf<AActor>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        bool ShadowBlinkTeleport(AActor* InBlinkTarget, float InBlinkDistanceFromTarget, bool bIsGate, bool bIsStealth, FVector& OutBlinkLocation, FRotator& OutBlinkRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ShadowBlinkTeleport", 41)
            UE_COPY_PROPERTY_CUSTOM(InBlinkTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBlinkDistanceFromTarget, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIsGate, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bIsStealth, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBlinkLocation, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBlinkRotation, FRotator, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void SetWandStyle(FName WandStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetWandStyle", 8)
            UE_COPY_PROPERTY_CUSTOM(WandStyle, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWandBaseStyle(FName InWandBase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetWandBaseStyle", 8)
            UE_COPY_PROPERTY_CUSTOM(InWandBase, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUsingElderWand(bool bUsing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetUsingElderWand", 1)
            UE_COPY_PROPERTY_CUSTOM(bUsing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStartingMovementTime(float InStartingMovementTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetStartingMovementTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InStartingMovementTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool SetPlayerSocialHeritage(TEnumAsByte<SocialHeritageStatusIDs> NewHeritage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetPlayerSocialHeritage", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_COPY_PROPERTY_CUSTOM(NewHeritage, TEnumAsByte<SocialHeritageStatusIDs>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool SetPlayerGenderPronoun(EGenderPronoun NewGenderPronoun)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetPlayerGenderPronoun", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_COPY_PROPERTY_CUSTOM(NewGenderPronoun, EGenderPronoun, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void SetPhoenixCameraRotation(FRotator& DesiredRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetPhoenixCameraRotation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DesiredRotation, FRotator, 0x0)
        }
        void SetPhoenixCameraLookAt_TimeBased(FVector& LookAtPoint, float LookAtTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetPhoenixCameraLookAt_TimeBased", 16)
            UE_COPY_PROPERTY_CUSTOM(LookAtTime, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LookAtPoint, FVector, 0x0)
        }
        void SetPhoenixCameraLookAt_ActorAndTime(AActor* LookAtActor, float LookAtTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetPhoenixCameraLookAt_ActorAndTime", 12)
            UE_COPY_PROPERTY_CUSTOM(LookAtActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LookAtTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPhoenixCameraLookAt_Actor(AActor* LookAtActor, float ScaleSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetPhoenixCameraLookAt_Actor", 12)
            UE_COPY_PROPERTY_CUSTOM(LookAtActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScaleSpeed, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPhoenixCameraLookAt(FVector& LookAtPoint, float ScaleSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetPhoenixCameraLookAt", 16)
            UE_COPY_PROPERTY_CUSTOM(ScaleSpeed, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LookAtPoint, FVector, 0x0)
        }
        void SetOverrideWandStyle(FName WandStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetOverrideWandStyle", 8)
            UE_COPY_PROPERTY_CUSTOM(WandStyle, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMotionListener(UAkComponent* AkComponent, bool PlayerOrientation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetMotionListener", 9)
            UE_COPY_PROPERTY_CUSTOM(AkComponent, UAkComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerOrientation, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetManagedAM(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetManagedAM", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLastSafeInteractLocation(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetLastSafeInteractLocation", 12)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLastEdgeState(TEnumAsByte<EEdgeState::Type> InEdgeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetLastEdgeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InEdgeState, TEnumAsByte<EEdgeState::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInvulnerableTime(float invulnerableTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetInvulnerableTime", 4)
            UE_COPY_PROPERTY_CUSTOM(invulnerableTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInvulnerable(bool bInInvulnerable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetInvulnerable", 1)
            UE_COPY_PROPERTY_CUSTOM(bInInvulnerable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInteractStickyTarget(bool bSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetInteractStickyTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(bSet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInLockOnMode(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetInLockOnMode", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHighlitActor(AActor* InHighlitActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetHighlitActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InHighlitActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFieldGuideHotSpot(AFieldGuideHotSpot* InFieldGuideHotSpot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetFieldGuideHotSpot", 8)
            UE_COPY_PROPERTY_CUSTOM(InFieldGuideHotSpot, AFieldGuideHotSpot*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDodgeDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetDodgeDirection", 0)
            UE_CALL_FUNCTION()
        }
        void SetDisableCombatPlantHideOnSuspendEnemies(bool bInVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetDisableCombatPlantHideOnSuspendEnemies", 1)
            UE_COPY_PROPERTY_CUSTOM(bInVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCooldownRateScale(float RateScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetCooldownRateScale", 4)
            UE_COPY_PROPERTY_CUSTOM(RateScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCauseOfDeath(ECharacterDeathType InCauseOfDeath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetCauseOfDeath", 1)
            UE_COPY_PROPERTY_CUSTOM(InCauseOfDeath, ECharacterDeathType, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetCameraStyle(FName CameraStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetCameraStyle", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_COPY_PROPERTY_CUSTOM(CameraStyle, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetAutoTargetingDirection(FVector InWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetAutoTargetingDirection", 12)
            UE_COPY_VECTOR(InWorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAccessibilitySpellToggle(bool ToggleOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SetAccessibilitySpellToggle", 1)
            UE_COPY_PROPERTY_CUSTOM(ToggleOn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* Set_WandCast_TargetTrackerTargets(bool bIgnoreTargets, AActor* InTargetOverride, FVector InTargetOverrideWorldLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:Set_WandCast_TargetTrackerTargets", 40)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreTargets, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetOverride, AActor*, 0x8)
            UE_COPY_VECTOR(InTargetOverrideWorldLocation, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x20)
        }
        void SendCriticalMunitionImpactToTarget(AActor* TargetActor, FName UniqueTag, TArray<UInteractionArchitectAsset*>& MunitionDataAssets, FGameplayTagContainer& MunitionTagContainer, float Damage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SendCriticalMunitionImpactToTarget", 68)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UniqueTag, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionDataAssets, TArray<UInteractionArchitectAsset*>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(MunitionTagContainer, FGameplayTagContainer, 0x20)
        }
        bool SafeTeleportTo(FVector& DestLocation, FRotator& DestRotation, bool bIsATest, bool bNoCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:SafeTeleportTo", 27)
            UE_COPY_PROPERTY_CUSTOM(bIsATest, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bNoCheck, bool, 0x19)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DestLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DestRotation, FRotator, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1A)
        }
        bool RestorePlayerInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:RestorePlayerInput", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void RestoreHealth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:RestoreHealth", 0)
            UE_CALL_FUNCTION()
        }
        void RestartComboTimeout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:RestartComboTimeout", 0)
            UE_CALL_FUNCTION()
        }
        void ResetStickTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ResetStickTime", 0)
            UE_CALL_FUNCTION()
        }
        void ResetPhoenixCameraRotation(float ResetSpeed, UCurveFloat* ResetSpeedCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ResetPhoenixCameraRotation", 16)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeedCurve, UCurveFloat*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetComboPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ResetComboPoints", 0)
            UE_CALL_FUNCTION()
        }
        void ResetCloth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ResetCloth", 0)
            UE_CALL_FUNCTION()
        }
        void RequestStick(float StickX, float StickY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:RequestStick", 8)
            UE_COPY_PROPERTY_CUSTOM(StickX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StickY, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void RepairOrientation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:RepairOrientation", 0)
            UE_CALL_FUNCTION()
        }
        void ReleasePhoenixCameraLookAt()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ReleasePhoenixCameraLookAt", 0)
            UE_CALL_FUNCTION()
        }
        void RecordSafeLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:RecordSafeLocation", 0)
            UE_CALL_FUNCTION()
        }
        void RecordSafeInteractLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:RecordSafeInteractLocation", 0)
            UE_CALL_FUNCTION()
        }
        bool QuickActionInteract(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:QuickActionInteract", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void PutPlayerIntoCinematicState(bool bFlag, bool bAlterAbilities)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PutPlayerIntoCinematicState", 2)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAlterAbilities, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void PushDisableStack(FName_GameLogicVarInt32 StackName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PushDisableStack", 8)
            UE_CALL_FUNCTION()
        }
        bool ProcessStick(float StickX, float StickY, float DeltaTime, UCurveFloat* DeadZoneCurve, UCurveFloat* SpeedCurve, UCurveFloat* SpeedGovernorCurve, float& WorldSpeed, FVector& WorldDirection, TEnumAsByte<ECustomInterpType::Type> InterpType, float InterpSpeed, float StickMagReductionDelayTimer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ProcessStick", 69)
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
        bool ProcessFollowTarget(AActor* InFollowActor, UCurveFloat* SpeedCurve, float& OutWorldSpeed, FVector& OutWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ProcessFollowTarget", 33)
            UE_COPY_PROPERTY_CUSTOM(InFollowActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeedCurve, UCurveFloat*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWorldSpeed, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWorldDirection, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        AActor* PrepCriticalFinisher()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PrepCriticalFinisher", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void PopDisableStack(FName_GameLogicVarInt32 StackName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PopDisableStack", 8)
            UE_CALL_FUNCTION()
        }
        void PlayerGetOutOfBed(AStation* BedStation, UClass* PlayerBedAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PlayerGetOutOfBed", 16)
            UE_COPY_PROPERTY_CUSTOM(BedStation, AStation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerBedAbility, UClass*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool PlacePlayerInBed(AStation*& BedStation, UClass*& PlayerBedAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PlacePlayerInBed", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BedStation, AStation*, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerBedAbility, UClass*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool PlaceOnGround(float DownDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PlaceOnGround", 5)
            UE_COPY_PROPERTY_CUSTOM(DownDistance, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void PauseMenuStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PauseMenuStart", 0)
            UE_CALL_FUNCTION()
        }
        void PauseComboTimeout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:PauseComboTimeout", 0)
            UE_CALL_FUNCTION()
        }
        void OnTeleportTo__DelegateSignature(FVector PrevLocation, FRotator PrevRotation, bool bIsATest, bool bNoCheck, bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnTeleportTo__DelegateSignature", 27)
            UE_COPY_VECTOR(PrevLocation, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PrevRotation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PrevRotation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PrevRotation.Roll, 0xC, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIsATest, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bNoCheck, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x1A)
            UE_CALL_FUNCTION()
        }
        void OnSpellCooldownChanged__DelegateSignature(FName SpellName, float CooldownPct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnSpellCooldownChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CooldownPct, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnQuickItemSlotted(UObject* InCaller, FName& ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnQuickItemSlotted", 16)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemName, FName, 0x8)
        }
        void OnNewGame(UObject* InCaller, bool bInIsIntro)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnNewGame", 9)
            UE_COPY_PROPERTY_CUSTOM(InCaller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInIsIntro, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnFocusChanged__DelegateSignature(AActor* Target, float InFocusChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnFocusChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFocusChange, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnCharacterLoadComplete(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnCharacterLoadComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBlackboardInitialized(bool bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnBlackboardInitialized", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAboutToSaveGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnAboutToSaveGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityAnimationBecameActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:OnAbilityAnimationBecameActive", 0)
            UE_CALL_FUNCTION()
        }
        void NotifySucessfulBlock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:NotifySucessfulBlock", 0)
            UE_CALL_FUNCTION()
        }
        void NotifyDodgeFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:NotifyDodgeFinished", 0)
            UE_CALL_FUNCTION()
        }
        void LockOnCamFlick(UStickFlickWatcherRecord* InStickFlickWatcherRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:LockOnCamFlick", 8)
            UE_COPY_PROPERTY_CUSTOM(InStickFlickWatcherRecord, UStickFlickWatcherRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        void LockOnCameraMoving(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:LockOnCameraMoving", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool LoadInventoryItemByName(FName InventoryObjectID, FName HolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:LoadInventoryItemByName", 17)
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void LevelUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:LevelUp", 0)
            UE_CALL_FUNCTION()
        }
        void LEDDamageEffect(AActor* InActor, AActor* InInstigator, float InDamage, FHitResult& InHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:LEDDamageEffect", 156)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHit, FHitResult, 0x14)
        }
        void LeafNodeSwitched()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:LeafNodeSwitched", 0)
            UE_CALL_FUNCTION()
        }
        bool IsVenomousTentaculaAtMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsVenomousTentaculaAtMax", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSwimming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsSwimming", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlayingIntro()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsPlayingIntro", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPerfectRetaliate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsPerfectRetaliate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsManagedAMEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsManagedAMEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLockedOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsLockedOn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInventoryItemHighlighted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsInventoryItemHighlighted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInLockOnMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsInLockOnMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHoverDroneActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsHoverDroneActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFinisherAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsFinisherAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCrawling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsCrawling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsChompingCabbageAtMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsChompingCabbageAtMax", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCameraMoving()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsCameraMoving", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAMPushAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IsAMPushAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InteractingWithActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:InteractingWithActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool InstaUseInventoryItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:InstaUseInventoryItem", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InLockOnMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:InLockOnMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InCombatModeDelayed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:InCombatModeDelayed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InCombatMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:InCombatMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IgnoreRetaliateTarget(AActor* RetaliateTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:IgnoreRetaliateTarget", 9)
            UE_COPY_PROPERTY_CUSTOM(RetaliateTarget, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HighestEnemyChanged(AActor* InEnemyActor, int32 InLevelDiff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:HighestEnemyChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(InEnemyActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLevelDiff, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void HideReticle(bool bHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:HideReticle", 1)
            UE_COPY_PROPERTY_CUSTOM(bHide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HasMandrakeTalent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:HasMandrakeTalent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleVenomousTentaculaCountChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:HandleVenomousTentaculaCountChanged", 0)
            UE_CALL_FUNCTION()
        }
        bool HandleDodgeUnblockable(AActor*& OutAttacker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:HandleDodgeUnblockable", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAttacker, AActor*, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HandleChompingCabbageCountChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:HandleChompingCabbageCountChanged", 0)
            UE_CALL_FUNCTION()
        }
        void HandleActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:HandleActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpulse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        FName GetWandStyle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetWandStyle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetWandBaseStyle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetWandBaseStyle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        int32 GetVenomousTentaculaMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetVenomousTentaculaMax", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetVenomousTentaculaCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetVenomousTentaculaCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static ABiped_Player* GetTheBipedPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetTheBipedPlayer", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ABiped_Player*, 0x0)
        }
        UCurveFloat* GetSpeedGovernorCurve()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetSpeedGovernorCurve", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCurveFloat*, 0x0)
        }
        UCurveFloat* GetSpeedCurve(bool& bIgnoreGovernor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetSpeedCurve", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIgnoreGovernor, bool, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UCurveFloat*, 0x8)
        }
        static TEnumAsByte<SocialHeritageStatusIDs> GetPlayerSocialHeritage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetPlayerSocialHeritage", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<SocialHeritageStatusIDs>, 0x0)
        }
        float GetPlayerMovementDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetPlayerMovementDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetPlayerLastUsedItemEffectiveness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetPlayerLastUsedItemEffectiveness", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static EGenderPronoun GetPlayerGenderPronoun()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetPlayerGenderPronoun", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EGenderPronoun, 0x0)
        }
        int32 GetPlantCount(FString& trackerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetPlantCount", 20)
            UE_COPY_PROPERTY_CUSTOM(trackerName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetOffenseStat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetOffenseStat", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetMoveStickValues(float& X, float& Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetMoveStickValues", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(X, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Y, float, 0x4)
        }
        UAkComponent* GetMotionListenerPlayerOrientation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetMotionListenerPlayerOrientation", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAkComponent*, 0x0)
        }
        UAkComponent* GetMotionListenerCameraOrientation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetMotionListenerCameraOrientation", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAkComponent*, 0x0)
        }
        float GetMaxFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetMaxFocus", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetLastSafeLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetLastSafeLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetLastSafeInteractLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetLastSafeInteractLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool GetIsOnAMountOrInTransition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetIsOnAMountOrInTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetInventorySizeModification()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetInventorySizeModification", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetHiddenAfterTakedownTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetHiddenAfterTakedownTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetGameLogicBoolVariable(FName_GameLogicVarBool BoolVar)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetGameLogicBoolVariable", 9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetFocusPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetFocusPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetFocus", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFinisherDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetFinisherDamage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetExpectedDistanceFromTarget(bool bIgnoreTargets, AActor* InTargetOverride, bool& bFound, FVector& ToTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetExpectedDistanceFromTarget", 36)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreTargets, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetOverride, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ToTarget, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        int32 GetDefenseStat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetDefenseStat", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetCurrentCriticalHealthFadeOutPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetCurrentCriticalHealthFadeOutPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetCooldownStat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetCooldownStat", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetCooldownRateScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetCooldownRateScale", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetCooldownPercentByName(FName SpellName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetCooldownPercentByName", 12)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float GetCooldownPercent(USpellToolRecord* InSpellToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetCooldownPercent", 12)
            UE_COPY_PROPERTY_CUSTOM(InSpellToolRecord, USpellToolRecord*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        int32 GetConsecutiveEnemyHits()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetConsecutiveEnemyHits", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetCompanionsAtMaxLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetCompanionsAtMaxLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetComboPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetComboPoints", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetChompingCabbageMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetChompingCabbageMax", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetChompingCabbageCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetChompingCabbageCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        ECharacterDeathType GetCauseOfDeath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetCauseOfDeath", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterDeathType, 0x0)
        }
        int32 GetBonusSpellLoadouts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBonusSpellLoadouts", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetBonusAncientMagicBars()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBonusAncientMagicBars", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UBiped_AnimInstance* GetBipedAnimInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBipedAnimInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBiped_AnimInstance*, 0x0)
        }
        FVector GetBestLockOnActor_WorldLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBestLockOnActor_WorldLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetBestLockOnActor_ScreenLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBestLockOnActor_ScreenLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetBestAutoTargetActor_WorldLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBestAutoTargetActor_WorldLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        float GetBaseOffenseStat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBaseOffenseStat", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetBaseDefenseStat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBaseDefenseStat", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetBaseCooldownStat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetBaseCooldownStat", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetAccessibilitySpellToggle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:GetAccessibilitySpellToggle", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void FullyResetPhoenixCamera(float ResetSpeed, UCurveFloat* ResetSpeedCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:FullyResetPhoenixCamera", 16)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ResetSpeedCurve, UCurveFloat*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ForceEndDisillusionment()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ForceEndDisillusionment", 0)
            UE_CALL_FUNCTION()
        }
        void EndCriticalFinisher(AActor* InTargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:EndCriticalFinisher", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndBulletTime(float EaseOutDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:EndBulletTime", 4)
            UE_COPY_PROPERTY_CUSTOM(EaseOutDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableManagedAM(bool Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:EnableManagedAM", 1)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void DisablePlayerHealthRecovery(bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:DisablePlayerHealthRecovery", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void DisableCooldownPickups(bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:DisableCooldownPickups", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DetectEdgeChange(FVector TestActorLocation, float TraceRadius, bool bSendEvents, bool bDebugDraw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:DetectEdgeChange", 18)
            UE_COPY_VECTOR(TestActorLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TraceRadius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSendEvents, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bDebugDraw, bool, 0x11)
            UE_CALL_FUNCTION()
        }
        static void DEBUG_SetGlobalTimeDilation(UObject* WorldContextObject, float TimeDilation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:DEBUG_SetGlobalTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TimeDilation, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void DamageDirectionEffect(AActor* InActor, AActor* InInstigator, float InDamage, FHitResult& InHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:DamageDirectionEffect", 156)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHit, FHitResult, 0x14)
        }
        bool CreateLinkToAttackingActor(EEnemy_ParryButtonPressed ParryEventReason, bool& bOutDodgeWindow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CreateLinkToAttackingActor", 3)
            UE_COPY_PROPERTY_CUSTOM(ParryEventReason, EEnemy_ParryButtonPressed, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutDodgeWindow, bool, 0x1)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void ComputeAimOffset(FName BoneName, float& Pitch, float& Yaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ComputeAimOffset", 16)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Pitch, float, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Yaw, float, 0xC)
        }
        void CognitionTargetPlayerAwareStateChanged(ENPC_TargetAwareState InAwareState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CognitionTargetPlayerAwareStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(InAwareState, ENPC_TargetAwareState, 0x0)
            UE_CALL_FUNCTION()
        }
        void CognitionTargetHealthChanged(AActor* Target, float InHealthChanged, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CognitionTargetHealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChanged, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void ClearStick()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ClearStick", 0)
            UE_CALL_FUNCTION()
        }
        void ClearOverrideWandStyle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ClearOverrideWandStyle", 0)
            UE_CALL_FUNCTION()
        }
        void ClearInvulnerable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ClearInvulnerable", 0)
            UE_CALL_FUNCTION()
        }
        static void ClearCustomCameras()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ClearCustomCameras", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_CALL_STATIC_FUNCTION()
        }
        void ChangeManagedAM(float change)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:ChangeManagedAM", 4)
            UE_COPY_PROPERTY_CUSTOM(change, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CameraStickLastMovedChanged(bool InCameraStickMoved)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CameraStickLastMovedChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(InCameraStickMoved, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        float CalculateVendorPricesModifier(FVendorTransactionInfo& Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CalculateVendorPricesModifier", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Info, FVendorTransactionInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        float CalculateStealRateModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CalculateStealRateModifier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float CalculateSneakOScopeWindupModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CalculateSneakOScopeWindupModifier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float CalculateSilencioRangeModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CalculateSilencioRangeModifier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float CalculatePlantDamageModifier(FName DbId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CalculatePlantDamageModifier", 12)
            UE_COPY_PROPERTY_CUSTOM(DbId, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        float CalculateMandrakeBonusReaction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CalculateMandrakeBonusReaction", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector CalculateLookAtDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CalculateLookAtDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        int32 CalculateExtendedCompanionInventoryCapacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:CalculateExtendedCompanionInventoryCapacity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool AutoNavToTarget(AActor* InTarget, float InSpeed, float DistanceFromTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AutoNavToTarget", 17)
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DistanceFromTarget, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool AllowStop(float InWorldSpeed, FVector InWorldDirection, float DeltaTime, float MinTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AllowStop", 25)
            UE_COPY_PROPERTY_CUSTOM(InWorldSpeed, float, 0x0)
            UE_COPY_VECTOR(InWorldDirection, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MinTime, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool AllowMove(float InWorldSpeed, FVector InWorldDirection, float DeltaTime, float MinTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AllowMove", 25)
            UE_COPY_PROPERTY_CUSTOM(InWorldSpeed, float, 0x0)
            UE_COPY_VECTOR(InWorldDirection, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(MinTime, float, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void AdjustFocusByName(FName Name, float ExternalFocusModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AdjustFocusByName", 12)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExternalFocusModifier, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void AdjustFocus(float change, float ExternalFocusModifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AdjustFocus", 8)
            UE_COPY_PROPERTY_CUSTOM(change, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ExternalFocusModifier, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void AdjustCooldownsByCategory(float Time, ESpellCategory SpellCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AdjustCooldownsByCategory", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpellCategory, ESpellCategory, 0x4)
            UE_CALL_FUNCTION()
        }
        void AdjustCooldown(FName SpellName, float Time, bool AddIfNoneExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AdjustCooldown", 13)
            UE_COPY_PROPERTY_CUSTOM(SpellName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AddIfNoneExists, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void AdjustComboPoints(EComboType ComboType, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AdjustComboPoints", 16)
            UE_COPY_PROPERTY_CUSTOM(ComboType, EComboType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        static void AddCustomCamera(UCameraComponent* customCam, float weight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Biped_Player:AddCustomCamera", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Biped_Player")
            UE_COPY_PROPERTY_CUSTOM(customCam, UCameraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(weight, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
