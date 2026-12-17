#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblQueryResult.hpp>
#include <UE4SS_SDK/Script/AbleCore/EAblAbilityTaskRealm.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UAblAbility;
    class UAblAbilityContext;
    class UAblAbilityEvent;
    class UAblAbilityTask;
    class UAblChannelingBase;
    class UAblTargetingBase;

    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAbility : public RC::Unreal::UObject
    {
    public:
        // Properties.
        float m_Length{}; // 0x28
        float m_Cooldown{}; // 0x2C
        float m_PlayRate{}; // 0x30
        bool m_bOverrideGlobalPlayRate{}; // 0x34
        bool m_IsPassive{}; // 0x35
        uint8 padding_1[0x2]{}; // 0x36
        int32 m_MaxStacks{}; // 0x38
        bool m_RefreshDurationOnNewStack{}; // 0x3C
        bool m_AlwaysRefreshDuration{}; // 0x3D
        bool m_OnlyRefreshLoopTime{}; // 0x3E
        bool m_RequiresAllTasksComplete{}; // 0x3F
        bool m_Loop{}; // 0x40
        uint8 padding_2[0x3]{}; // 0x41
        float m_LoopStart{}; // 0x44
        float m_LoopEnd{}; // 0x48
        uint32 m_LoopMaxIterations{}; // 0x4C
        bool m_RequiresTarget{}; // 0x50
        uint8 padding_3[0x7]{}; // 0x51
        UAblTargetingBase* m_Targeting{}; // 0x58
        bool m_IsChanneled{}; // 0x60
        uint8 padding_4[0x7]{}; // 0x61
        TArray<UAblChannelingBase*> m_ChannelConditions{}; // 0x68
        bool m_MustPassAllChannelConditions{}; // 0x78
        uint8 padding_5[0x7]{}; // 0x79
        FGameplayTagContainer m_TagContainer{}; // 0x80
        TArray<UAblAbilityTask*> m_Tasks{}; // 0xA0
        TArray<UAblAbilityEvent*> m_Events{}; // 0xB0
        uint32 m_AbilityNameHash{}; // 0xC0
        EAblAbilityTaskRealm m_AbilityRealm{}; // 0xC4
        uint8 padding_6[0x3]{}; // 0xC5

        // Functions.
        bool RequiresTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:RequiresTarget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool RequiresAllTasksComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:RequiresAllTasksComplete", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool RefreshLoopTimeOnly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:RefreshLoopTimeOnly", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool RefreshDurationOnNewStack()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:RefreshDurationOnNewStack", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnSpawnedActorEvent(UAblAbilityContext* Context, FName& EventName, AActor* SpawnedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnSpawnedActorEvent", 24)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x8)
        }
        void OnRaycastEvent(UAblAbilityContext* Context, FName& EventName, TArray<FHitResult>& HitResults)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnRaycastEvent", 32)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResults, TArray<FHitResult>, 0x10)
        }
        UAblAbility* OnGetBranchAbility(UAblAbilityContext* Context, FName& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnGetBranchAbility", 24)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UAblAbility*, 0x10)
        }
        void OnCustomEvent(UAblAbilityContext* Context, FName& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnCustomEvent", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x8)
        }
        void OnCollisionEvent(UAblAbilityContext* Context, FName& EventName, TArray<FAblQueryResult>& HitEntities)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnCollisionEvent", 32)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HitEntities, TArray<FAblQueryResult>, 0x10)
        }
        void OnAbilityStart(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnAbilityStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityInterrupt(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnAbilityInterrupt", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityEnd(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnAbilityEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAbilityBranch(UAblAbilityContext* Context, UAblAbility* NextAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:OnAbilityBranch", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NextAbility, UAblAbility*, 0x8)
            UE_CALL_FUNCTION()
        }
        bool MustPassAllChannelConditions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:MustPassAllChannelConditions", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPassive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:IsPassive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLooping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:IsLooping", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsChanneled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:IsChanneled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetRange", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetMaxStacks(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetMaxStacks", 12)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        FVector2D GetLoopRange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetLoopRange", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        int32 GetLoopMaxIterationsBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetLoopMaxIterationsBP", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetLength()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetLength", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetDisplayName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetDisplayName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        float GetCooldown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetCooldown", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetBasePlayRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetBasePlayRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetBaseMaxStacks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetBaseMaxStacks", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetBaseCooldown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetBaseCooldown", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FGameplayTagContainer GetAbilityTagContainer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:GetAbilityTagContainer", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x0)
        }
        void CustomTargetingFindTargets(UAblAbilityContext* Context, TArray<AActor*>& FoundTargets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CustomTargetingFindTargets", 24)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FoundTargets, TArray<AActor*>, 0x8)
        }
        bool CustomFilterCondition(UAblAbilityContext* Context, FName& EventName, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CustomFilterCondition", 25)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool CustomCanLoopExecute(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CustomCanLoopExecute", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool CustomCanBranchTo(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CustomCanBranchTo", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool CustomCanAbilityExecute(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CustomCanAbilityExecute", 9)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool CheckCustomChannelConditional(UAblAbilityContext* Context, FName& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CheckCustomChannelConditional", 17)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool CanInterruptAbility(UAblAbilityContext* Context, UAblAbility* CurrentAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CanInterruptAbility", 17)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CurrentAbility, UAblAbility*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        float CalculateDamageForActor(UAblAbilityContext* Context, FName& EventName, float BaseDamage, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CalculateDamageForActor", 36)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BaseDamage, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x20)
        }
        float CalculateCooldown(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:CalculateCooldown", 12)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        bool AlwaysRefreshDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblAbility:AlwaysRefreshDuration", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
