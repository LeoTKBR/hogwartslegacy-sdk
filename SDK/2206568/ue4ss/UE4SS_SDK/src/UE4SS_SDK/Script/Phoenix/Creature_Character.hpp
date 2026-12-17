#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcFlags.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureAIInitialState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureCageAnimation.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureFlightState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureLandingType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStoppingMode.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_Character.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APathNode;
    class UAkComponent;
    class UAnimationComponent;
    class UCentaurCombatComponent;
    class UCreature_AIComponent;
    class UCreature_CombatComponentV2;
    class UCreature_FlightMotionTable;
    class UCreature_MountComponent;
    class UCreature_NurtureComponent;
    class UEnemyStateComponent;
    class UFlightAnimationComponent;
    class UIcarus3DMovementComponent;
    class UMercunaNavigationComponent;
    class UParticleSystem;
    class UUprightAttachSceneComponent;
    class UUserWidget;

    // Super Size: 0x2290
    // Size: 0x25E0 (unaligned: 0x25E0, alignment: 0x10)
    class RC_UE4SS_SDK_API ACreature_Character : public WSDK::ANPC_Character
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x2290
        UAnimationComponent* AnimationComponent{}; // 0x22A0
        UEnemyStateComponent* EnemyStateComponent{}; // 0x22A8
        UCreature_FlightMotionTable* FlightMotionTable{}; // 0x22B0
        FOdcFlags PreferredAreaUsageFlags{}; // 0x22B8
        FOdcFlags FleeAreaUsageFlags{}; // 0x22BC
        FGameplayTagContainer IgnoredSpellImpactTypes{}; // 0x22C0
        bool bRecordLastReceivedAnimNotify{}; // 0x22E0
        uint8 padding_2[0x7]{}; // 0x22E1
        TSoftClassPtr<UUserWidget> FollowScreenWidgetClass{}; // 0x22E8
        ECreatureAIInitialState StartState{}; // 0x2310
        bool bStartTame{}; // 0x2311
        uint8 padding_3[0x6]{}; // 0x2312
        APathNode* StartPathNode{}; // 0x2318
        AActor* Cage{}; // 0x2320
        ECreatureCageAnimation CageAnimation{}; // 0x2328
        uint8 padding_4[0x7]{}; // 0x2329
        UParticleSystem* SpawnVFX{}; // 0x2330
        bool bSpawnFlying{}; // 0x2338
        bool bSpawnPerched{}; // 0x2339
        uint8 padding_5[0xE]{}; // 0x233A
        TArray<FName> AllowedColorVariationsOverride{}; // 0x2348
        bool bOverrideGender{}; // 0x2358
        bool bIsMaleOverride{}; // 0x2359
        uint8 padding_6[0x2]{}; // 0x235A
        float RootMotionTranslationScale{}; // 0x235C
        ECreatureFlightState DesiredFlightState{}; // 0x2360
        ECreatureLandingType DesiredLandingType{}; // 0x2361
        uint8 padding_7[0x6]{}; // 0x2362
        FGameplayTagContainer DesiredTakeoffAnimationTags{}; // 0x2368
        ECreatureStoppingMode DesiredStoppingMode{}; // 0x2388
        ECreatureStoppingMode ActualStoppingMode{}; // 0x2389
        ECreatureMovementSpeed DesiredMovementSpeed{}; // 0x238A
        uint8 padding_8[0x5]{}; // 0x238B
        UCreature_AIComponent* CreatureAIComponent{}; // 0x2390
        UCreature_NurtureComponent* NurtureComponent{}; // 0x2398
        UCreature_CombatComponentV2* CombatComponent{}; // 0x23A0
        UIcarus3DMovementComponent* FlightMovementComponent{}; // 0x23A8
        UMercunaNavigationComponent* FlightNavigationComponent{}; // 0x23B0
        UFlightAnimationComponent* FlightAnimationComponent{}; // 0x23B8
        UCentaurCombatComponent* CentaurCombatComponent{}; // 0x23C0
        UCreature_MountComponent* MountComponent{}; // 0x23C8
        uint8 padding_9[0x8]{}; // 0x23D0
        FGameplayTagContainer AnimationVariationTagContainer{}; // 0x23D8
        TSet<FName> LastReceivedAnimNotifyEventNames{}; // 0x23F8
        uint8 padding_10[0x78]{}; // 0x2448
        FName CalloutAttachmentSocket{}; // 0x24C0
        uint8 padding_11[0x8]{}; // 0x24C8
        FTransform CalloutLocalOffset{}; // 0x24D0
        FVector AlertCalloutLocalOffset{}; // 0x2500
        bool bTestForAudioOcclusion{}; // 0x250C
        uint8 padding_12[0x3]{}; // 0x250D
        int32 MaxConcurrentAkComponents{}; // 0x2510
        int32 MaxAkEventsPerFrame{}; // 0x2514
        uint8 padding_13[0x58]{}; // 0x2518
        UUprightAttachSceneComponent* CreatedCalloutAttachComponent{}; // 0x2570
        UAkComponent* OcclusionAkComponent{}; // 0x2578
        TArray<UAkComponent*> FootstepAkComponents{}; // 0x2580
        UAkComponent* MotionAkComponent{}; // 0x2590
        TArray<UAkComponent*> VoxFoleyAkComponents{}; // 0x2598
        uint8 padding_14[0x38]{}; // 0x25A8

        // Functions.
        bool StartFire(float Amount, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:StartFire", 17)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void ShowCreatureFollowScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:ShowCreatureFollowScreen", 0)
            UE_CALL_FUNCTION()
        }
        void SetCanUseIdleBreaksDefaultValue(bool bValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:SetCanUseIdleBreaksDefaultValue", 1)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetAvoidanceAgainst(AActor* Actor, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:SetAvoidanceAgainst", 10)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void OnFireExtinguished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:OnFireExtinguished", 0)
            UE_CALL_FUNCTION()
        }
        void OnCompletelyCharred()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:OnCompletelyCharred", 0)
            UE_CALL_FUNCTION()
        }
        bool IsActivePlayerMount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:IsActivePlayerMount", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetTrackerIsStationary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:GetTrackerIsStationary", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetTrackerAverageSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:GetTrackerAverageSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UCreature_MountComponent* GetMountComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:GetMountComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreature_MountComponent*, 0x0)
        }
        void ExecuteInitialIdleAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:ExecuteInitialIdleAbility", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteInitialFlyingAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_Character:ExecuteInitialFlyingAbility", 0)
            UE_CALL_FUNCTION()
        }
    };


}
