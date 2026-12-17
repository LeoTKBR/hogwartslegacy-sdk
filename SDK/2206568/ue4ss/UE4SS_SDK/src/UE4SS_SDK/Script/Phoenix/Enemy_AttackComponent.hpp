#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyAIChosenAttackData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_SpellOverrides.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_UnblockableData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UBehaviorTree;
    class UCurveFloat;
    class UEnemyAIAttackData;
    class UEnemyAIAttackInstanceData;

    // Super Size: 0xD0
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_AttackComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<UEnemyAIAttackData*> AttackList{}; // 0xD0
        TArray<UEnemyAIAttackData*> CounterAttackList{}; // 0xE0
        TArray<UEnemyAIAttackData*> SplitAttackList{}; // 0xF0
        TArray<FEnemy_SpellOverrides> OverrideSpellList{}; // 0x100
        UBehaviorTree* ChooseAttackBehaviorTree{}; // 0x110
        float DungeonDistanceScale{}; // 0x118
        float DungeonDistanceRangeScale{}; // 0x11C
        float HistoryWeightScale{}; // 0x120
        float DistToRangeCurveWeightScale{}; // 0x124
        float WeaponSeekDistToTargetCurveWeightScale{}; // 0x128
        uint8 padding_1[0x4]{}; // 0x12C
        UCurveFloat* HistoryRatioCurveWeight{}; // 0x130
        UCurveFloat* DistToRangeCurveWeight{}; // 0x138
        UCurveFloat* WeaponSeekDistToTargetCurveWeight{}; // 0x140
        FGameplayTagContainer ChooseAttackTags{}; // 0x148
        uint8 padding_2[0x88]{}; // 0x168
        TMap<UEnemyAIAttackData*, UEnemyAIAttackInstanceData*> AttackInstanceDataMap{}; // 0x1F0
        uint8 padding_3[0x28]{}; // 0x240

        // Functions.
        void RemoveSelectionTags(FGameplayTagContainer& InTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:RemoveSelectionTags", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTags, FGameplayTagContainer, 0x0)
        }
        void RemoveSelectionTag(FGameplayTag& InTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:RemoveSelectionTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTag, FGameplayTag, 0x0)
        }
        bool IsAttackAllowed(UEnemyAIAttackData* AttackPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:IsAttackAllowed", 9)
            UE_COPY_PROPERTY_CUSTOM(AttackPtr, UEnemyAIAttackData*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasSelectionTag(FGameplayTag& InTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:HasSelectionTag", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTag, FGameplayTag, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasChosenAttack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:HasChosenAttack", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FEnemyAIChosenAttackData GetChosenAttackData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:GetChosenAttackData", 120)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEnemyAIChosenAttackData, 0x0)
        }
        FEnemy_UnblockableData GetAttackUnblockableData(UEnemyAIAttackData* attackDataPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:GetAttackUnblockableData", 10)
            UE_COPY_PROPERTY_CUSTOM(attackDataPtr, UEnemyAIAttackData*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEnemy_UnblockableData, 0x8)
        }
        UEnemyAIAttackData* GetAttackData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:GetAttackData", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnemyAIAttackData*, 0x0)
        }
        void ClearSelectionTags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:ClearSelectionTags", 0)
            UE_CALL_FUNCTION()
        }
        void AddSelectionTags(FGameplayTagContainer& InTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:AddSelectionTags", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTags, FGameplayTagContainer, 0x0)
        }
        void AddSelectionTag(FGameplayTag& InTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AttackComponent:AddSelectionTag", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTag, FGameplayTag, 0x0)
        }
    };


}
