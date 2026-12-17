#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Float.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Int.hpp>
#include <UE4SS_SDK/Script/Phoenix/HealthThreshold.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectStateInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UBonySkeletonComponent;
    class UCharacterStateInfo;

    // Super Size: 0x1E0
    // Size: 0xF90 (unaligned: 0xF90, alignment: 0x8)
    class RC_UE4SS_SDK_API UCharacterStateInfo : public WSDK::UObjectStateInfo
    {
    public:
        // Properties.
        FMulticastScriptDelegate ChangedTeamsDelegate{}; // 0x1E0
        FMulticastScriptDelegate m_onVulnerabilityChangedDelegate{}; // 0x1F0
        FMulticastScriptDelegate OnCriticalHealthChanged{}; // 0x200
        FMulticastScriptDelegate NearDeathKneelBeginDelegate{}; // 0x210
        FMulticastScriptDelegate NearDeathKneelEndDelegate{}; // 0x220
        FMulticastScriptDelegate FullHealthReachedDelegate{}; // 0x230
        FMulticastScriptDelegate HealthThresholdReachedDelegate{}; // 0x240
        AActor* BlockingActor{}; // 0x250
        uint8 padding_1[0x30]{}; // 0x258
        FGameplayProperty_Float OutgoingDamageModifier{}; // 0x288
        FGameplayProperty_Float DamageFocusModifier{}; // 0x318
        FGameplayProperty_Float IncomingDamageModifier{}; // 0x3A8
        FGameplayProperty_Float OwnedPlantOutgoingDamageModifier{}; // 0x438
        FGameplayProperty_Float OwnedPlantIncomingDamageModifier{}; // 0x4C8
        FGameplayProperty_Float ImperiusControlledOutgoingDamageModifier{}; // 0x558
        FGameplayProperty_Float OppugnoOutgoingDamageModifier{}; // 0x5E8
        FGameplayProperty_Float LifeLeech{}; // 0x678
        FGameplayProperty_Float LifeLeechToCompanion{}; // 0x708
        FGameplayProperty_Float LifeLeechToPlants{}; // 0x798
        FGameplayProperty_Float BreakBlockChance{}; // 0x828
        FGameplayProperty_Float CriticalHitChance{}; // 0x8B8
        FGameplayProperty_Float SocapAmendModifier{}; // 0x948
        FGameplayProperty_Float SocapDecayModifier{}; // 0x9D8
        FGameplayProperty_Float SpellCooldownAmendModifier{}; // 0xA68
        FGameplayProperty_Float SpellCooldownReduction{}; // 0xAF8
        FGameplayProperty_Float SpellCooldownAdditiveMod{}; // 0xB88
        FGameplayProperty_Float EnemySpellCooldownModifier{}; // 0xC18
        FGameplayProperty_Float ItemEffectivenessModifier{}; // 0xCA8
        FGameplayProperty_Float DoubleEffectivenessChance{}; // 0xD38
        FGameplayProperty_Float MaxHealth{}; // 0xDC8
        FGameplayProperty_Float ThrownProjectileDistanceModifier{}; // 0xE58
        FGameplayProperty_Int MaxActivePotionAbilities{}; // 0xEE8
        uint8 padding_2[0x28]{}; // 0xF68

        // Functions.
        static bool WereSameTeam(AActor* ActorPtr1, AActor* ActorPtr2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:WereSameTeam", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(ActorPtr1, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorPtr2, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool WereAllies(AActor* ActorPtr1, AActor* ActorPtr2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:WereAllies", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(ActorPtr1, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorPtr2, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool WasSameTeam(AActor* ActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:WasSameTeam", 9)
            UE_COPY_PROPERTY_CUSTOM(ActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool WasAlly(AActor* ActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:WasAlly", 9)
            UE_COPY_PROPERTY_CUSTOM(ActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void StopIntervalHealthAdjust()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:StopIntervalHealthAdjust", 0)
            UE_CALL_FUNCTION()
        }
        void StartIntervalHealthAdjust(float Interval, float Duration, float DeltaAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:StartIntervalHealthAdjust", 12)
            UE_COPY_PROPERTY_CUSTOM(Interval, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaAmount, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVulnerable(bool bInIsVulnerable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetVulnerable", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsVulnerable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTeammateAllyOverride(bool bOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetTeammateAllyOverride", 1)
            UE_COPY_PROPERTY_CUSTOM(bOverride, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetTeamInteractionBetween(AActor* InteractorActorPtr, FName& InteracteeTeam, FName& InInteraction, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetTeamInteractionBetween", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InteractorActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InteracteeTeam, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(InInteraction, FName, 0x10)
        }
        void SetTeamInteraction(FName& InteracteeTeam, FName& InInteraction, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetTeamInteraction", 20)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InteracteeTeam, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InInteraction, FName, 0x8)
        }
        void SetTeam(FName& InTeam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetTeam", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTeam, FName, 0x0)
        }
        void SetRegenerationRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetRegenerationRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProtegoActive(bool bProtegoActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetProtegoActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bProtegoActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProtected(bool bInProtected)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetProtected", 1)
            UE_COPY_PROPERTY_CUSTOM(bInProtected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetOverrideNearDeathRecoverTime(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetOverrideNearDeathRecoverTime", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetLootable(bool bInLootable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetLootable", 1)
            UE_COPY_PROPERTY_CUSTOM(bInLootable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsAsleep(bool bInAsleep)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetIsAsleep", 1)
            UE_COPY_PROPERTY_CUSTOM(bInAsleep, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInvincible(bool bInIsInvincible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetInvincible", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsInvincible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetInteractionBetween(AActor* InteractorActorPtr, AActor* InteracteeActorPtr, FName& InInteraction, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetInteractionBetween", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InteractorActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InInteraction, FName, 0x10)
        }
        void SetInteraction(AActor* InteracteeActorPtr, FName& InInteraction, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetInteraction", 20)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InInteraction, FName, 0x8)
        }
        void SetImperiusInstigator(AActor* InInstigatorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetImperiusInstigator", 8)
            UE_COPY_PROPERTY_CUSTOM(InInstigatorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetImperiusCharTakesFullDamage(bool TakesFullDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetImperiusCharTakesFullDamage", 1)
            UE_COPY_PROPERTY_CUSTOM(TakesFullDamage, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreProtego(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetIgnoreProtego", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreAllyAttacks(bool Ignore)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetIgnoreAllyAttacks", 1)
            UE_COPY_PROPERTY_CUSTOM(Ignore, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHealthThresholdArray(TArray<FHealthThreshold>& HealthThresholdArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetHealthThresholdArray", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HealthThresholdArray, TArray<FHealthThreshold>, 0x0)
        }
        void SetDamageable(bool bAttackable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetDamageable", 1)
            UE_COPY_PROPERTY_CUSTOM(bAttackable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlockingActor(AActor* InBlockingActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetBlockingActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InBlockingActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackable(bool bAttackable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetAttackable", 1)
            UE_COPY_PROPERTY_CUSTOM(bAttackable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void SetActorVulnerable(AActor* InActor, bool bInIsVulnerable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetActorVulnerable", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInIsVulnerable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetActorToTeam(AActor* DestActor, AActor* SourceActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetActorToTeam", 16)
            UE_COPY_PROPERTY_CUSTOM(DestActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        static void SetActorInvincible(AActor* InActor, bool bInIsInvincible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetActorInvincible", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInIsInvincible, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetActorAttackable(AActor* InActor, bool bInAttackable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetActorAttackable", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInAttackable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetActiveAuthorityFigure(bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:SetActiveAuthorityFigure", 1)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestoreLastTeam()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:RestoreLastTeam", 0)
            UE_CALL_FUNCTION()
        }
        void RestoreInitialTeam()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:RestoreInitialTeam", 0)
            UE_CALL_FUNCTION()
        }
        void RestoreHealthToMax(bool bRemoveTAK)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:RestoreHealthToMax", 1)
            UE_COPY_PROPERTY_CUSTOM(bRemoveTAK, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void RestoreActorToLastTeam(AActor* DestActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:RestoreActorToLastTeam", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(DestActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RestoreActorToInitialTeam(AActor* DestActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:RestoreActorToInitialTeam", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(DestActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetTeamInteractionBetween(AActor* InteractorActorPtr, FName& InteracteeTeam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ResetTeamInteractionBetween", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InteractorActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InteracteeTeam, FName, 0x8)
        }
        void ResetTeamInteraction(FName& InteracteeTeam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ResetTeamInteraction", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InteracteeTeam, FName, 0x0)
        }
        static void ResetInteractionBetween(AActor* InteractorActorPtr, AActor* InteracteeActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ResetInteractionBetween", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InteractorActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void ResetInteraction(AActor* InteracteeActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ResetInteraction", 8)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void ResetAllInteractionsFrom(AActor* InteractorActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ResetAllInteractionsFrom", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InteractorActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void ResetAllInteractions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ResetAllInteractions", 0)
            UE_CALL_FUNCTION()
        }
        bool IsVulnerable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsVulnerable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsUnaware(AActor* Source, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsUnaware", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(Source, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsSameTeam(AActor* ActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsSameTeam", 9)
            UE_COPY_PROPERTY_CUSTOM(ActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsProtegoActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsProtegoActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsProtected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsProtected", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsPlayerSpawnableAlly(AActor* ActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsPlayerSpawnableAlly", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(ActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLootable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsLootable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInvincible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsInvincible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsIgnoringProtego()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsIgnoringProtego", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDueling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsDueling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDamageable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsDamageable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAttackable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsAttackable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAsleep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsAsleep", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsActorVulnerable(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsActorVulnerable", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsActorInvincible(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsActorInvincible", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsActorAttackable(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsActorAttackable", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsActiveAuthorityFigure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:IsActiveAuthorityFigure", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ImmuneToFinisherDeath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ImmuneToFinisherDeath", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool HasInteractionBetween(AActor* InteractorActorPtr, AActor* InteracteeActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:HasInteractionBetween", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InteractorActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool HasInteraction(AActor* InteracteeActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:HasInteraction", 9)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasChangedTeams()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:HasChangedTeams", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FName GetTeamInteraction(AActor* InteracteeActorPtr, FName& Team)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetTeamInteraction", 24)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Team, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        FName GetTeam()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetTeam", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        float GetRegenerationRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetRegenerationRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static FString GetObjectClassName(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetObjectClassName", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static float GetNumberOfHappyBeasts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetNumberOfHappyBeasts", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FName GetLastTeam()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetLastTeam", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static FName GetInteractionBetween(AActor* InteractorActorPtr, AActor* InteracteeActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetInteractionBetween", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InteractorActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        FName GetInteraction(AActor* InteracteeActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetInteraction", 16)
            UE_COPY_PROPERTY_CUSTOM(InteracteeActorPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        FName GetInitialTeam()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetInitialTeam", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        AActor* GetImperiusInstigator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetImperiusInstigator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        bool GetImperiusCharTakesFullDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetImperiusCharTakesFullDamage", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetIgnoreAllyAttacks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetIgnoreAllyAttacks", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<FHealthThreshold> GetHealthThresholdArray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetHealthThresholdArray", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FHealthThreshold>, 0x0)
        }
        float GetGameEventRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetGameEventRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetEvilEffectiveness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetEvilEffectiveness", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static FName GetEnemyInteractionWith(AActor* InteractorActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetEnemyInteractionWith", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InteractorActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        FName GetEnemyInteraction(FName InInteractorTeam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetEnemyInteraction", 16)
            UE_COPY_PROPERTY_CUSTOM(InInteractorTeam, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static UCharacterStateInfo* GetCharacterStateInfo(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetCharacterStateInfo", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCharacterStateInfo*, 0x8)
        }
        TSubclassOf<UBonySkeletonComponent> GetBonySkeleton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetBonySkeleton", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<UBonySkeletonComponent>, 0x0)
        }
        AActor* GetBlockingActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetBlockingActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        static FName GetActorTeam(AActor* DestActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetActorTeam", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(DestActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName GetActorSubtypeID(AActor* ActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:GetActorSubtypeID", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(ActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        void EndNearDeathKneel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:EndNearDeathKneel", 0)
            UE_CALL_FUNCTION()
        }
        static void ClearOverrideNearDeathRecoverTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ClearOverrideNearDeathRecoverTime", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_CALL_STATIC_FUNCTION()
        }
        void ClearIgnoreProtego()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ClearIgnoreProtego", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeTeam(FName& InTeam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ChangeTeam", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTeam, FName, 0x0)
        }
        static void ChangeActorToTeam(AActor* DestActor, AActor* SourceActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:ChangeActorToTeam", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(DestActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceActor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool CanHitTarget(AActor* Attacker, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:CanHitTarget", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(Attacker, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool AreSameTeam(AActor* ActorPtr1, AActor* ActorPtr2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:AreSameTeam", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(ActorPtr1, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorPtr2, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool AreAllies(AActor* ActorPtr1, AActor* ActorPtr2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateInfo:AreAllies", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CharacterStateInfo")
            UE_COPY_PROPERTY_CUSTOM(ActorPtr1, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorPtr2, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
