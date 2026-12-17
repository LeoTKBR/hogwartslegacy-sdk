#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AInventoryObject;
    class UAblAbility;
    class UAkAudioEvent;
    class UCognitionStimuliSourceComponent;
    class UNiagaraSystem;

    // Super Size: 0xD0
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombativePlantComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        bool bCanBePickedUp{}; // 0xD0
        uint8 padding_1[0x7]{}; // 0xD1
        FMulticastScriptDelegate OnDealDamage{}; // 0xD8
        FMulticastScriptDelegate OnCabbagePerkActivate{}; // 0xE8
        FMulticastScriptDelegate OnCinematicStartedEvent{}; // 0xF8
        FMulticastScriptDelegate OnCinematicFinishedEvent{}; // 0x108
        UAkAudioEvent* RecallAudioEffect{}; // 0x118
        UNiagaraSystem* RecallVisualEffect{}; // 0x120
        TSubclassOf<UAblAbility> RespondToPlayerAbility{}; // 0x128
        FGameplayTagContainer PerkFinalAttackContainer{}; // 0x130
        float SwitchTime{}; // 0x150
        bool bPlayerIsInstigator{}; // 0x154
        bool bShouldEmitPerceptionEvents{}; // 0x155
        uint8 padding_2[0x2]{}; // 0x156
        float PerceptionEventTimePeriod{}; // 0x158
        uint8 padding_3[0x4]{}; // 0x15C
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x160
        uint8 padding_4[0x80]{}; // 0x168

        // Functions.
        void PickedUp(AInventoryObject* InInventoryObject, int32 InCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:PickedUp", 12)
            UE_COPY_PROPERTY_CUSTOM(InInventoryObject, AInventoryObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCount, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRecall()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:OnRecall", 0)
            UE_CALL_FUNCTION()
        }
        void OnDealDamage__DelegateSignature(AActor* AttackTarget, float Damage, FHitResult& Hit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:OnDealDamage__DelegateSignature", 148)
            UE_COPY_PROPERTY_CUSTOM(AttackTarget, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Damage, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0xC)
        }
        void OnCinematicChange__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:OnCinematicChange__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnCabbagePerkActivate__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:OnCabbagePerkActivate__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void GenerateFocus(AActor* InActor, float InDamage, FHitResult& InHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:GenerateFocus", 148)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDamage, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHit, FHitResult, 0xC)
        }
        void EmitPerceptionEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:EmitPerceptionEvent", 0)
            UE_CALL_FUNCTION()
        }
        void DisablePickup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:DisablePickup", 0)
            UE_CALL_FUNCTION()
        }
        bool AddObjectToInventory(AActor* InInventoryHolder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombativePlantComponent:AddObjectToInventory", 9)
            UE_COPY_PROPERTY_CUSTOM(InInventoryHolder, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
