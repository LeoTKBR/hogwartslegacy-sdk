#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/CompanionFollowParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/CompanionSettingData.hpp>
#include <UE4SS_SDK/Script/Phoenix/CompanionVolumeEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/CompanionVolumeSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/EVoiceOverCompanionSelection.hpp>
#include <UE4SS_SDK/Script/Phoenix/EVoiceOverConditions.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AAmbulatory_Character;
    class APawn;
    class UAblAbility;
    class UCompanionConfigData;
    class UCompanionManager;
    class UScheduledEntity;

    // Super Size: 0x28
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompanionManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x28
        UCompanionConfigData* Config{}; // 0x68
        uint8 padding_2[0xE8]{}; // 0x70
        TArray<FCompanionVolumeEntry> CompanionSettingsVolumesPerEntity{}; // 0x158
        uint8 padding_3[0x90]{}; // 0x168

        // Functions.
        static bool TryCompanionTeleportBP(UScheduledEntity* ScheduledEntity, FVector& TargetLocation, FRotator& TargetRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:TryCompanionTeleportBP", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(ScheduledEntity, UScheduledEntity*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetLocation, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetRotation, FRotator, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool TryCompanionTeleportBehindPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:TryCompanionTeleportBehindPlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void TryCompanionPlayerRescue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:TryCompanionPlayerRescue", 0)
            UE_CALL_FUNCTION()
        }
        void StopPrimaryCompanionCustomAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:StopPrimaryCompanionCustomAbility", 0)
            UE_CALL_FUNCTION()
        }
        void StopMovement(bool InStopMovement)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:StopMovement", 1)
            UE_COPY_PROPERTY_CUSTOM(InStopMovement, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopCompanionForcedWaiting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:StopCompanionForcedWaiting", 0)
            UE_CALL_FUNCTION()
        }
        void StartPrimaryCompanionCustomAbility(TSubclassOf<UAblAbility> Ability)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:StartPrimaryCompanionCustomAbility", 8)
            UE_COPY_PROPERTY_CUSTOM(Ability, TSubclassOf<UAblAbility>, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartFadeOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:StartFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void StartFadeIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:StartFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        static void SetSystemicCompanionBP(FString& Name, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:SetSystemicCompanionBP", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCompanionSettingDataToConfigBP(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:SetCompanionSettingDataToConfigBP", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCompanionSettingDataBP(FString& Name, FCompanionSettingData InCompanionSettingData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:SetCompanionSettingDataBP", 144)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.CompanionFarDistance, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.CompanionTeleportDistance, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.CompanionIdealFollowDistance, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.CompanionIdealFollowBufferDistance, 0x10, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InCompanionSettingData.bUsePlayerMovement, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.MovementDelay, 0x10, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.BypassMovementDelayTimerDistance, 0x10, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InCompanionSettingData.bCanSlowWalk, 0x10, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.StartSlowWalkingProximityRadius, 0x10, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InCompanionSettingData.bCanWalk, 0x10, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.StartWalkingProximityRadius, 0x10, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InCompanionSettingData.bCanJog, 0x10, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.StartJoggingProximityRadius, 0x10, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InCompanionSettingData.bCanSprint, 0x10, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.StartSprintingProximityRadius, 0x10, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.MaxCompanionCombatDistance, 0x10, 0x4C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<float>, InCompanionSettingData.CompanionSpellCooldownMultipliers, 0x10, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.PlayerLowHealthPercentage, 0x10, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.MaxCompanionHealingDistance, 0x10, 0x64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.PlayerHealingCooldownTime, 0x10, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.PlayerDownUndetectedTime, 0x10, 0x6C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InCompanionSettingData.UseDisillusionment, 0x10, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.DisillusionmentCooldownTime, 0x10, 0x74)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.LumosCooldownTime, 0x10, 0x78)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InCompanionSettingData.MaximumVoiceoverRange, 0x10, 0x7C)
            UE_CALL_STATIC_FUNCTION()
        }
        void SetCompanionIsIdleFlag(AActor* InCompanionActor, bool InBCompanionIsIdle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:SetCompanionIsIdleFlag", 9)
            UE_COPY_PROPERTY_CUSTOM(InCompanionActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBCompanionIsIdle, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCompanionForcedWaitLocation(FVector& InWaitLocation, FVector& InWaitDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:SetCompanionForcedWaitLocation", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWaitLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InWaitDirection, FVector, 0xC)
        }
        static void SetCompanionBP(FString& Name, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:SetCompanionBP", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        void RestoreCompanionHealth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:RestoreCompanionHealth", 0)
            UE_CALL_FUNCTION()
        }
        void PlayVoiceOverForPawn(FString& VOEventName, APawn* Pawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:PlayVoiceOverForPawn", 24)
            UE_COPY_PROPERTY_CUSTOM(VOEventName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x10)
            UE_CALL_FUNCTION()
        }
        bool PlayVoiceOver(FString& VOEventName, EVoiceOverCompanionSelection Selection, EVoiceOverConditions Condition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:PlayVoiceOver", 19)
            UE_COPY_PROPERTY_CUSTOM(VOEventName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Selection, EVoiceOverCompanionSelection, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Condition, EVoiceOverConditions, 0x11)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x12)
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnPlayerEnterLeaveCompanionSettingsVolume(AActor* Volume, FCompanionVolumeSettings& Settings, bool bInside)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnPlayerEnterLeaveCompanionSettingsVolume", 29)
            UE_COPY_PROPERTY_CUSTOM(Volume, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInside, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Settings, FCompanionVolumeSettings, 0x8)
        }
        void OnPawnEnterLeaveCompanionSettingsVolume(AActor* Volume, APawn* Pawn, FCompanionVolumeSettings& Settings, bool bInside)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnPawnEnterLeaveCompanionSettingsVolume", 37)
            UE_COPY_PROPERTY_CUSTOM(Volume, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInside, bool, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Settings, FCompanionVolumeSettings, 0x10)
        }
        void OnCompanionRemoved(AActor* Companion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnCompanionRemoved", 8)
            UE_COPY_PROPERTY_CUSTOM(Companion, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionReady(UScheduledEntity* companionScheduledEntity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnCompanionReady", 8)
            UE_COPY_PROPERTY_CUSTOM(companionScheduledEntity, UScheduledEntity*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionHealing(AActor* Instigator, float InHealthChange, AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnCompanionHealing", 24)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnCompanionDismissed(FName CompanionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnCompanionDismissed", 8)
            UE_COPY_PROPERTY_CUSTOM(CompanionName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionDied(AActor* Companion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnCompanionDied", 8)
            UE_COPY_PROPERTY_CUSTOM(Companion, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCompanionDamaged(AActor* InActor, AActor* InInstigator, float InDamage, FHitResult& InHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnCompanionDamaged", 156)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHit, FHitResult, 0x14)
        }
        void OnCharacterTeleported(AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnCharacterTeleported", 32)
            UE_COPY_PROPERTY_CUSTOM(TeleportedCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnAboutToSaveGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:OnAboutToSaveGame", 0)
            UE_CALL_FUNCTION()
        }
        bool MoveToLocation(FVector InCharacterLocation, APawn* InCompanionPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:MoveToLocation", 25)
            UE_COPY_VECTOR(InCharacterLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCompanionPawn, APawn*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool IsCompanionWaitingBP(APawn* Pawn, FVector& WaitLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:IsCompanionWaitingBP", 21)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WaitLocation, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool IsCharacterCompanion(UScheduledEntity* entity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:IsCharacterCompanion", 9)
            UE_COPY_PROPERTY_CUSTOM(entity, UScheduledEntity*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static TArray<FName> IdentitiesAllowedToAddOnCompanion(FName& InCompanionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:IdentitiesAllowedToAddOnCompanion", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCompanionName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        bool HasPrimaryFollowingCompanion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:HasPrimaryFollowingCompanion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasPrimaryCompanion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:HasPrimaryCompanion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasCompanionToRescuePlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:HasCompanionToRescuePlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasAnyCompanion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:HasAnyCompanion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleFleshLoaded(AActor* FleshActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:HandleFleshLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(FleshActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        static void HandleCompanionInteractionBP(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:HandleCompanionInteractionBP", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void HandleActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpluse, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:HandleActorHit", 164)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_VECTOR(NormalImpluse, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x1C)
        }
        TArray<FName> GetUnlockedSystemicCompanions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetUnlockedSystemicCompanions", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        APawn* GetPrimaryCompanionPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetPrimaryCompanionPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        FName GetPrimaryCompanionNameBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetPrimaryCompanionNameBP", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FString GetForcedCompanionName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetForcedCompanionName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        TArray<FName> GetDisabledSystemicCompanions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetDisabledSystemicCompanions", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static bool GetCompanionSettingDataFromActorBP(AActor* companionActor, FCompanionSettingData& OutCompanionSettingData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetCompanionSettingDataFromActorBP", 137)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(companionActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCompanionSettingData, FCompanionSettingData, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        static bool GetCompanionSettingDataBP(FString& Name, FCompanionSettingData& OutCompanionSettingData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetCompanionSettingDataBP", 145)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCompanionSettingData, FCompanionSettingData, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        FName GetCompanionNameWithMostCompanionshipTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetCompanionNameWithMostCompanionshipTime", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static UCompanionManager* GetCompanionManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetCompanionManager", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompanionManager*, 0x0)
        }
        static FString GetCompanionInteractionTextBP(AActor* interactionActor, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetCompanionInteractionTextBP", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(interactionActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static bool GetCompanionFollowParamsBP(APawn* Pawn, FCompanionFollowParams& Params)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetCompanionFollowParamsBP", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FCompanionFollowParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        TArray<FName> GetAllPossibleSystemicCompanions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetAllPossibleSystemicCompanions", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        bool GetActivePrimaryCompanionPawnAndName(APawn*& CompanionPawn, FName& OutCompanionName, bool bIsFemale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetActivePrimaryCompanionPawnAndName", 18)
            UE_COPY_PROPERTY_CUSTOM(bIsFemale, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompanionPawn, APawn*, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCompanionName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        bool GetActivePrimaryCompanionPawn(APawn*& CompanionPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:GetActivePrimaryCompanionPawn", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompanionPawn, APawn*, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static UCompanionManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompanionManager*, 0x0)
        }
        static void DisableSystemicCompanionsForDungeons(bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:DisableSystemicCompanionsForDungeons", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        bool ChooseLocation(APawn* InCompanionPawn, FVector& OutDestination)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:ChooseLocation", 21)
            UE_COPY_PROPERTY_CUSTOM(InCompanionPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutDestination, FVector, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void ChangeCompanionInvulnerableBP(FName& InCompanionName, bool InBMakeInvulnerable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:ChangeCompanionInvulnerableBP", 9)
            UE_COPY_PROPERTY_CUSTOM(InBMakeInvulnerable, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCompanionName, FName, 0x0)
        }
        bool CanSystemicallyCompanionable(FName& InNPCName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:CanSystemicallyCompanionable", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InNPCName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool CanMoveCompanionBP(APawn* Pawn, FCompanionFollowParams& Params)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:CanMoveCompanionBP", 41)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CompanionManager")
            UE_COPY_PROPERTY_CUSTOM(Pawn, APawn*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Params, FCompanionFollowParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void CancelAttackForAllCompanions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:CancelAttackForAllCompanions", 0)
            UE_CALL_FUNCTION()
        }
        bool CanAddIdentity(FName& InCompanionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:CanAddIdentity", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCompanionName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool AreSystemicCompanionsDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:AreSystemicCompanionsDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AddIdentityToCompanion(FName& InCompanionName, FName& InIdentityName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CompanionManager:AddIdentityToCompanion", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCompanionName, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InIdentityName, FName, 0x8)
        }
    };


}
