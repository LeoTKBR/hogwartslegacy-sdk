#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ViewTargetTransitionParams.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionToInstigatorData.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcPathSpec.hpp>
#include <UE4SS_SDK/Script/Phoenix/Base_Character.hpp>
#include <UE4SS_SDK/Script/Phoenix/EActor_LoadDBProcessingType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_CharacterState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_PathSpec.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_PerceptionUpdate.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_QBUpdate.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Type.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_CharacterParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_LOSTraceParams.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_PathSpec.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_ShowUI.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_TargetPerceptionParams.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/VariantMapHandle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ANPC_Character;
    class ANPC_Controller;
    class APerceptionPointArea;
    class APerformTasksForAI;
    class UAISense;
    class UAblAbility;
    class UActorComponent;
    class UBehaviorTree;
    class UBlackboardComponent;
    class UBlackboardData;
    class UCapsuleComponent;
    class UCognitionComponent;
    class UCognitionStimuliSourceComponent;
    class UCombativePlantComponent;
    class UCreature_MotionTable;
    class UCustomizableCharacterComponent;
    class UDataTable;
    class UEnemy_TargetSenseAsset;
    class UInteractionArchitectAsset;
    class UNPC_BTComponent;
    class UNPC_Component;
    class UNPC_PerceptionUpdateDataAsset;
    class UNPC_QBUpdateDataAsset;
    class UNPC_ReactionComponent;
    class UObject;
    class UPerceptionIconData;
    class USocialAgentPathFollowerComponent;

    // Super Size: 0x1750
    // Size: 0x2290 (unaligned: 0x2290, alignment: 0x10)
    class RC_UE4SS_SDK_API ANPC_Character : public WSDK::ABase_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x1750
        ENPC_Type NPCType{}; // 0x1760
        uint8 padding_2[0x3]{}; // 0x1761
        FGameplayTag GroupTag{}; // 0x1764
        uint8 padding_3[0x4]{}; // 0x176C
        UBehaviorTree* BehaviorTreePtr{}; // 0x1770
        UDataTable* BehaviorTreeDataTable{}; // 0x1778
        UBlackboardComponent* BlackboardComp{}; // 0x1780
        UBlackboardData* EmptyBlackboardAsset{}; // 0x1788
        UNPC_BTComponent* BTComponent{}; // 0x1790
        UCognitionComponent* CognitionComponent{}; // 0x1798
        USocialAgentPathFollowerComponent* SocialAgentComponent{}; // 0x17A0
        UNPC_Component* NPCComponent{}; // 0x17A8
        UCustomizableCharacterComponent* CCComponent{}; // 0x17B0
        UCognitionStimuliSourceComponent* CogSourceComp{}; // 0x17B8
        UNPC_ReactionComponent* NPCReactionComponent{}; // 0x17C0
        UCombativePlantComponent* CombativePlantComponent{}; // 0x17C8
        int32 QBUpdatesSupported{}; // 0x17D0
        int32 PerceptionUpdatesSupported{}; // 0x17D4
        UNPC_QBUpdateDataAsset* QBUpdateDataAsset{}; // 0x17D8
        UNPC_PerceptionUpdateDataAsset* PerceptionUpdateDataAsset{}; // 0x17E0
        FEnemy_CharacterParams Params{}; // 0x17E8
        UEnemy_TargetSenseAsset* TargetSenseAsset{}; // 0x1C90
        bool bEnableBeacon{}; // 0x1C98
        uint8 padding_4[0x7]{}; // 0x1C99
        FString BeaconIconName{}; // 0x1CA0
        bool bAllowDBInstanceRedirect{}; // 0x1CB0
        bool bCreateScheduledEntity{}; // 0x1CB1
        bool bIsAScheduledEntity{}; // 0x1CB2
        bool bShowVulnerabilityIndicators{}; // 0x1CB3
        uint8 padding_5[0x4]{}; // 0x1CB4
        FString OverrideScheduleTableName{}; // 0x1CB8
        FString DefaultScheduleName{}; // 0x1CC8
        FString DefaultWorldID{}; // 0x1CD8
        uint32 PatrolPriority{}; // 0x1CE8
        bool bAddSocialScoreToPatrol{}; // 0x1CEC
        bool bUseNPCController{}; // 0x1CED
        bool bCommitsACrimeWhenKilling{}; // 0x1CEE
        bool bCanBePickpocketed{}; // 0x1CEF
        FNPC_ShowUI ShowUI{}; // 0x1CF0
        float DamageDisplayHeight{}; // 0x1CFC
        int32 DamageDisplayExtraOffset{}; // 0x1D00
        ENPC_PathSpec DefaultPathSpec{}; // 0x1D04
        uint8 padding_6[0x3]{}; // 0x1D05
        TArray<FNPC_PathSpec> PathSpecList{}; // 0x1D08
        FNPC_LOSTraceParams TargetLOSParams{}; // 0x1D18
        FNPC_LOSTraceParams CrimeSceneLOSParams{}; // 0x1D3C
        FNPC_LOSTraceParams AttackLOSParams{}; // 0x1D60
        FNPC_LOSTraceParams WaypointLOSParams{}; // 0x1D84
        FNPC_LOSTraceParams DebugLOSParams{}; // 0x1DA8
        float LOSRadius{}; // 0x1DCC
        uint8 padding_7[0x28]{}; // 0x1DD0
        float DeathEffectDelayTime{}; // 0x1DF8
        bool bDestroyOnDeath{}; // 0x1DFC
        bool bDissolveOnDeath{}; // 0x1DFD
        uint8 padding_8[0x2]{}; // 0x1DFE
        float InstantDissolveChance{}; // 0x1E00
        float DissolveDelayMin{}; // 0x1E04
        float DissolveDelayMax{}; // 0x1E08
        float DissolveDestroyDelay{}; // 0x1E0C
        bool bFadeOnDeath{}; // 0x1E10
        bool bDoNewDeathFade{}; // 0x1E11
        uint8 padding_9[0x2]{}; // 0x1E12
        float FadeDelay{}; // 0x1E14
        float FadeDuration{}; // 0x1E18
        bool bDoDeathCamOnDeath{}; // 0x1E1C
        uint8 padding_10[0x3]{}; // 0x1E1D
        FViewTargetTransitionParams TransitionParams{}; // 0x1E20
        float DeathCamDelay{}; // 0x1E30
        float DeathCamDuration{}; // 0x1E34
        bool bDoBulletTimeOnDeath{}; // 0x1E38
        uint8 padding_11[0x3]{}; // 0x1E39
        float BulletTimeDilation{}; // 0x1E3C
        float BulletTimeDelay{}; // 0x1E40
        float BulletTimeDuration{}; // 0x1E44
        bool bHaltDeathCamOnBulletTimeStart{}; // 0x1E48
        uint8 padding_12[0x3]{}; // 0x1E49
        int32 StealAmmount{}; // 0x1E4C
        int32 InventoryKnuts{}; // 0x1E50
        float FromNPCDamageMult{}; // 0x1E54
        float FromPlayerDamageMult{}; // 0x1E58
        float ToPlayerDamageMult{}; // 0x1E5C
        bool bAllowReleaseOnce{}; // 0x1E60
        uint8 padding_13[0x3]{}; // 0x1E61
        FNPC_TargetPerceptionParams TargetPerceptionParams{}; // 0x1E64
        FMulticastScriptDelegate TargetPerceptionDoneEvent{}; // 0x1EA0
        bool bOverrideCharacterLook{}; // 0x1EB0
        uint8 padding_14[0x3]{}; // 0x1EB1
        FName OverrideCharacterID{}; // 0x1EB4
        bool bOverrideVoice{}; // 0x1EBC
        uint8 padding_15[0x3]{}; // 0x1EBD
        FName OverrideVoiceID{}; // 0x1EC0
        FMulticastScriptDelegate PerceivePlayerDelegate{}; // 0x1EC8
        FMulticastScriptDelegate CombatPerceivePlayerDelegate{}; // 0x1ED8
        FMulticastScriptDelegate LostPerceivePlayerDelegate{}; // 0x1EE8
        FMulticastScriptDelegate LostPerceptionPlayerDelegate{}; // 0x1EF8
        FMulticastScriptDelegate CombatLostPerceivePlayerDelegate{}; // 0x1F08
        FMulticastScriptDelegate CombatLostPerceptionPlayerDelegate{}; // 0x1F18
        FMulticastScriptDelegate PerceivedByPlayerDelegate{}; // 0x1F28
        FMulticastScriptDelegate WasPerceivedByPlayerDelegate{}; // 0x1F38
        FMulticastScriptDelegate CustomAbilityFinishedDelegate{}; // 0x1F48
        FMulticastScriptDelegate AbilityFinishedDelegate{}; // 0x1F58
        FMulticastScriptDelegate NPCDiedDelegate{}; // 0x1F68
        FMulticastScriptDelegate NPCTransformedDelegate{}; // 0x1F78
        FMulticastScriptDelegate NPCAvadaKedavraDelegate{}; // 0x1F88
        uint8 padding_16[0x88]{}; // 0x1F98
        ANPC_Controller* NPCControllerPtr{}; // 0x2020
        uint8 padding_17[0x200]{}; // 0x2028
        UPerceptionIconData* MinimapPerceptionData{}; // 0x2228
        uint8 padding_18[0x10]{}; // 0x2230
        UInteractionArchitectAsset* DefaultMunition{}; // 0x2240
        FVariantMapHandle NPCVariantMapHandle{}; // 0x2248
        uint8 padding_19[0x1A]{}; // 0x224C
        ECreatureStance DesiredCreatureStance{}; // 0x2266
        ECreatureStance CurrentCreatureStance{}; // 0x2267
        ECreatureStance NextCreatureStance{}; // 0x2268
        ECreatureMovementSpeed CurrentCreatureGait{}; // 0x2269
        ECreatureMovementSpeed NextCreatureGait{}; // 0x226A
        bool bInCreatureIdleVariation{}; // 0x226B
        uint8 padding_20[0x4]{}; // 0x226C
        UCreature_MotionTable* MotionTable{}; // 0x2270
        float MoveToStopDistanceTune{}; // 0x2278
        bool bDisableCreatureTurnNavChecks{}; // 0x227C
        uint8 padding_21[0x13]{}; // 0x227D

        // Functions.
        bool WillAttackPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:WillAttackPlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Unfreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:Unfreeze", 0)
            UE_CALL_FUNCTION()
        }
        void TargetSighted(UAISense* Sense, AActor* Target)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:TargetSighted", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TargetLost(UAISense* Sense, AActor* OldTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:TargetLost", 16)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void TargetChanged(UAISense* Sense, AActor* NewTarget, AActor* OldTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:TargetChanged", 24)
            UE_COPY_PROPERTY_CUSTOM(Sense, UAISense*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewTarget, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OldTarget, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void StopDeathCam()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StopDeathCam", 0)
            UE_CALL_FUNCTION()
        }
        void StopBulletTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StopBulletTime", 0)
            UE_CALL_FUNCTION()
        }
        static void StartSuspendEnemies(bool bSuspended, EStandardManagedPriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartSuspendEnemies", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(bSuspended, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void StartSettingSuspendAiState(bool bSuspended, EStandardManagedPriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartSettingSuspendAiState", 16)
            UE_COPY_PROPERTY_CUSTOM(bSuspended, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartFadeOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartFadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void StartFadeIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void StartDissolve()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartDissolve", 0)
            UE_CALL_FUNCTION()
        }
        void StartDeathCam()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartDeathCam", 0)
            UE_CALL_FUNCTION()
        }
        void StartCustomAbility(TSubclassOf<UAblAbility> InAbility, bool bUseCustomPause, bool bClearPauseWhenFinished, bool bPreventReactions, bool bShouldReenableReactions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartCustomAbility", 12)
            UE_COPY_PROPERTY_CUSTOM(InAbility, TSubclassOf<UAblAbility>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUseCustomPause, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bClearPauseWhenFinished, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bPreventReactions, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bShouldReenableReactions, bool, 0xB)
            UE_CALL_FUNCTION()
        }
        void StartChildSpawnFX(FTransform inSpawnLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartChildSpawnFX", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, inSpawnLoc.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, inSpawnLoc.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, inSpawnLoc.Scale3D, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        void StartBulletTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:StartBulletTime", 0)
            UE_CALL_FUNCTION()
        }
        bool ShouldShowName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ShouldShowName", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldShowHealthBar()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ShouldShowHealthBar", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShouldShowBadge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ShouldShowBadge", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetupBehaviorTreeForced()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetupBehaviorTreeForced", 0)
            UE_CALL_FUNCTION()
        }
        void SetUnawareState(EEnemy_CharacterState InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetUnawareState", 1)
            UE_COPY_PROPERTY_CUSTOM(InState, EEnemy_CharacterState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetAimSense()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetTargetAimSense", 0)
            UE_CALL_FUNCTION()
        }
        void SetStayInVolumeParams(float inStayInRadius, float inStayInVolumeTeleportTimeout, bool inStayInVolumeOffNavTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetStayInVolumeParams", 9)
            UE_COPY_PROPERTY_CUSTOM(inStayInRadius, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inStayInVolumeTeleportTimeout, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(inStayInVolumeOffNavTeleport, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetShowPerceptionIndicator(bool bInShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetShowPerceptionIndicator", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowName(bool bInShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetShowName", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowHealthBar(bool bInShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetShowHealthBar", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowDamage(bool bInShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetShowDamage", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowCallout(bool bInShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetShowCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShowBadge(bool bInShow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetShowBadge", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNewDefaultPerformTask(APerformTasksForAI* NewDefaultTrigger, bool bForceStart, bool bLoopWhenFinished)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetNewDefaultPerformTask", 10)
            UE_COPY_PROPERTY_CUSTOM(NewDefaultTrigger, APerformTasksForAI*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceStart, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bLoopWhenFinished, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void SetForcedPlayerPerception(bool InCanPerceive, bool bKeepAlwaysOn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetForcedPlayerPerception", 2)
            UE_COPY_PROPERTY_CUSTOM(InCanPerceive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bKeepAlwaysOn, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetDamageToPlayerMult(float InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetDamageToPlayerMult", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDamageFromPlayerMult(float InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetDamageFromPlayerMult", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDamageFromNPCMult(float InScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetDamageFromNPCMult", 4)
            UE_COPY_PROPERTY_CUSTOM(InScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCanPerceivePlayer(bool bShouldExclude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetCanPerceivePlayer", 1)
            UE_COPY_PROPERTY_CUSTOM(bShouldExclude, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysPerceiveAsTarget(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetAlwaysPerceiveAsTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAllowTargetAimSense(bool InAllow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:SetAllowTargetAimSense", 1)
            UE_COPY_PROPERTY_CUSTOM(InAllow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RestoreStayInVolumeParamDefaults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:RestoreStayInVolumeParamDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveStayInVolume(APerceptionPointArea* InArea)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:RemoveStayInVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InArea, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveQBUpdateSupported(ENPC_QBUpdate InQBUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:RemoveQBUpdateSupported", 1)
            UE_COPY_PROPERTY_CUSTOM(InQBUpdate, ENPC_QBUpdate, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveAllStayInVolumes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:RemoveAllStayInVolumes", 0)
            UE_CALL_FUNCTION()
        }
        void ReleaseIntroductionCharacter(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ReleaseIntroductionCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Release(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:Release", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RagdollImpact()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:RagdollImpact", 0)
            UE_CALL_FUNCTION()
        }
        void ProtectIntroductionCharacter(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ProtectIntroductionCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStationOnFinishedExit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:OnStationOnFinishedExit", 0)
            UE_CALL_FUNCTION()
        }
        void OnStationOnFinishedEnter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:OnStationOnFinishedEnter", 0)
            UE_CALL_FUNCTION()
        }
        void OnPTTaskComplete(int32 InTaskIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:OnPTTaskComplete", 4)
            UE_COPY_PROPERTY_CUSTOM(InTaskIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPTComplete(APerformTasksForAI* InPTPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:OnPTComplete", 8)
            UE_COPY_PROPERTY_CUSTOM(InPTPtr, APerformTasksForAI*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnChildSpawnFX(FTransform inSpawnLoc)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:OnChildSpawnFX", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, inSpawnLoc.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, inSpawnLoc.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, inSpawnLoc.Scale3D, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        void OnCharacterDBLoadCompleted(AActor* LoadActor, TEnumAsByte<EActor_LoadDBProcessingType> LoadType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:OnCharacterDBLoadCompleted", 9)
            UE_COPY_PROPERTY_CUSTOM(LoadActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LoadType, TEnumAsByte<EActor_LoadDBProcessingType>, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool NPCWillAttackPlayer(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCWillAttackPlayer", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FNPC_TargetPerceptionParams NPCGetTargetPerceptionParams(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCGetTargetPerceptionParams", 68)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNPC_TargetPerceptionParams, 0x8)
        }
        static ANPC_Character* NPCEnableTimedAttackPerception(AActor* InActorPtr, FName InTeamName, float InTime, AActor* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCEnableTimedAttackPerception", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTeamName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTarget, AActor*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ANPC_Character*, 0x20)
        }
        static ANPC_Character* NPCEnableNotifyPerception(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCEnableNotifyPerception", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ANPC_Character*, 0x8)
        }
        static ANPC_Character* NPCEnableCrimeScenePerception(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCEnableCrimeScenePerception", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ANPC_Character*, 0x8)
        }
        static ANPC_Character* NPCEnableAttackPerception(AActor* InActorPtr, FName InTeamName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCEnableAttackPerception", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTeamName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ANPC_Character*, 0x10)
        }
        static void NPCDisableNotifyPerception(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCDisableNotifyPerception", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void NPCDisableCrimeScenePerception(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCDisableCrimeScenePerception", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void NPCDisableAttackPerception(AActor* InActorPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NPCDisableAttackPerception", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InActorPtr, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void NewDeathFade()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:NewDeathFade", 0)
            UE_CALL_FUNCTION()
        }
        void MunitionToInstigator(UObject* i_caller, FMunitionToInstigatorData& InMunInstData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:MunitionToInstigator", 32)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunInstData, FMunitionToInstigatorData, 0x8)
        }
        void Kill()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:Kill", 0)
            UE_CALL_FUNCTION()
        }
        bool IsScheduledEntity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsScheduledEntity", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsRootComponent(UActorComponent* InComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsRootComponent", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(InComponent, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsReleased", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsQBUpdateSupported(ENPC_QBUpdate InQBUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsQBUpdateSupported", 2)
            UE_COPY_PROPERTY_CUSTOM(InQBUpdate, ENPC_QBUpdate, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsPerceptionUpdateSupported(ENPC_PerceptionUpdate InPerceptionUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsPerceptionUpdateSupported", 2)
            UE_COPY_PROPERTY_CUSTOM(InPerceptionUpdate, ENPC_PerceptionUpdate, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsInCreatureAnimationTransition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsInCreatureAnimationTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInCreatureAnimationStanceTransition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsInCreatureAnimationStanceTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInCreatureAnimationGaitTransition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsInCreatureAnimationGaitTransition", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFrozen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsFrozen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAlive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsAlive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAiSuspended()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:IsAiSuspended", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasTaskTag(FGameplayTag InTaskTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:HasTaskTag", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InTaskTag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HandleRagdollImpact(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:HandleRagdollImpact", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        FNPC_TargetPerceptionParams GetTargetPerceptionParams()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetTargetPerceptionParams", 60)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNPC_TargetPerceptionParams, 0x0)
        }
        bool GetShowUIPerceptinCone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetShowUIPerceptinCone", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FNPC_ShowUI GetShowUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetShowUI", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNPC_ShowUI, 0x0)
        }
        bool GetShowPerceptionIndicator()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetShowPerceptionIndicator", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetShowName", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowHealthBar()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetShowHealthBar", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowDamage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetShowDamage", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowCallout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetShowCallout", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShowBadge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetShowBadge", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ENPC_Type GetNPCType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetNPCType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENPC_Type, 0x0)
        }
        FOdcPathSpec GetNPCPathSpec(ENPC_PathSpec InPathSpec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetNPCPathSpec", 88)
            UE_COPY_PROPERTY_CUSTOM(InPathSpec, ENPC_PathSpec, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FOdcPathSpec, 0x8)
        }
        UCapsuleComponent* GetNpcCapsuleComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetNpcCapsuleComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCapsuleComponent*, 0x0)
        }
        FVector GetImpactLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetImpactLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetImpactDirection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetImpactDirection", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FEnemy_CharacterParams GetCharacterParams()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetCharacterParams", 1192)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEnemy_CharacterParams, 0x0)
        }
        bool GetAlwaysPerceiveAsTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:GetAlwaysPerceiveAsTarget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Freeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:Freeze", 0)
            UE_CALL_FUNCTION()
        }
        void ForceScheduledEntityState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ForceScheduledEntityState", 0)
            UE_CALL_FUNCTION()
        }
        void ForceProtego(bool inProtegoOnOff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ForceProtego", 1)
            UE_COPY_PROPERTY_CUSTOM(inProtegoOnOff, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void FinishSuspendEnemies(EStandardManagedPriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:FinishSuspendEnemies", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_Character")
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void FinishSettingSuspendAiState(EStandardManagedPriority Priority, UObject* Provider)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:FinishSettingSuspendAiState", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Provider, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void EndCustomAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:EndCustomAbility", 0)
            UE_CALL_FUNCTION()
        }
        void EnablePerception(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:EnablePerception", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableMinimapPerceptionCone(ANPC_Character* NPCCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:EnableMinimapPerceptionCone", 8)
            UE_COPY_PROPERTY_CUSTOM(NPCCharacter, ANPC_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableCallout(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:EnableCallout", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableBeacon(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:EnableBeacon", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisablePerception(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:DisablePerception", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableMinimapPerceptionCone(ANPC_Character* NPCCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:DisableMinimapPerceptionCone", 8)
            UE_COPY_PROPERTY_CUSTOM(NPCCharacter, ANPC_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableCallout(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:DisableCallout", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableBeacon(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:DisableBeacon", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroyOnDeath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:DestroyOnDeath", 0)
            UE_CALL_FUNCTION()
        }
        void DeathFxComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:DeathFxComplete", 0)
            UE_CALL_FUNCTION()
        }
        void DeathExplode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:DeathExplode", 0)
            UE_CALL_FUNCTION()
        }
        void DeathDissolve()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:DeathDissolve", 0)
            UE_CALL_FUNCTION()
        }
        void ClearForceScheduledEntityState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ClearForceScheduledEntityState", 0)
            UE_CALL_FUNCTION()
        }
        void CharacterDiedEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:CharacterDiedEvent", 0)
            UE_CALL_FUNCTION()
        }
        bool CanBePickpocketed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:CanBePickpocketed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void BroadcastNPC_AnimEvent(FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:BroadcastNPC_AnimEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AssignNPCLevelWRTPlayerLevel(int32 ExpLevel, bool bIndicateHUD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:AssignNPCLevelWRTPlayerLevel", 5)
            UE_COPY_PROPERTY_CUSTOM(ExpLevel, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void ApplyTargetSenseAsset(UEnemy_TargetSenseAsset* InTargetSenseAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ApplyTargetSenseAsset", 8)
            UE_COPY_PROPERTY_CUSTOM(InTargetSenseAsset, UEnemy_TargetSenseAsset*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplySpawnFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ApplySpawnFX", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyReplicaFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ApplyReplicaFX", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyNPCPathSpecDirect(FOdcPathSpec InPathSpec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ApplyNPCPathSpecDirect", 80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EOdcBlockageMode, InPathSpec.ObstacleMode, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FOdcFlags, InPathSpec.ObstacleBlockageFlags, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FOdcFlags, InPathSpec.AreaUsageFlags, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FOdcFlags, InPathSpec.AreaPenaltyFlags, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FOdcFlags, InPathSpec.LinkUsageFlags, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InPathSpec.bUsePathSharingPenalty, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPathSpec.PathSharingPenalty, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPathSpec.MaxPathSharingPenalty, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPathSpec.MaxSearchDist, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FOdcPenaltyTable, InPathSpec.PenaltyTable, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EOdcSnapMode, InPathSpec.SnapMode, 0x0, 0x48)
            UE_CALL_FUNCTION()
        }
        void ApplyNPCPathSpec(ENPC_PathSpec InPathSpec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ApplyNPCPathSpec", 1)
            UE_COPY_PROPERTY_CUSTOM(InPathSpec, ENPC_PathSpec, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyCharacterFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:ApplyCharacterFX", 0)
            UE_CALL_FUNCTION()
        }
        void AddStayInVolume(APerceptionPointArea* InArea)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:AddStayInVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(InArea, APerceptionPointArea*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddQBUpdateSupported(ENPC_QBUpdate InQBUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:AddQBUpdateSupported", 1)
            UE_COPY_PROPERTY_CUSTOM(InQBUpdate, ENPC_QBUpdate, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddPerceptionUpdateSupported(ENPC_PerceptionUpdate InPerceptionUpdate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_Character:AddPerceptionUpdateSupported", 1)
            UE_COPY_PROPERTY_CUSTOM(InPerceptionUpdate, ENPC_PerceptionUpdate, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
