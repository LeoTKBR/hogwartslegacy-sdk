#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIDodgeState.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_AnimInstance.hpp>

namespace WSDK
{
    class UEnemyAISpawnData;

    // Super Size: 0x670
    // Size: 0x690 (unaligned: 0x690, alignment: 0x10)
    class RC_UE4SS_SDK_API UEnemy_AnimInstance : public WSDK::UNPC_AnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x668
        EEnemyAIDodgeState DodgeState{}; // 0x670
        uint8 padding_2[0x3]{}; // 0x671
        FGameplayTag AttackTypeTag{}; // 0x674
        uint8 WeaponActivateStoredIndex{}; // 0x67C
        uint8 padding_3[0x3]{}; // 0x67D
        UEnemyAISpawnData* SpawnDataPtr{}; // 0x680
        bool bOnGround{}; // 0x688
        uint8 padding_4[0x7]{}; // 0x689

        // Functions.
        void SetSpawnData(UEnemyAISpawnData* InSpawnDataPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance:SetSpawnData", 8)
            UE_COPY_PROPERTY_CUSTOM(InSpawnDataPtr, UEnemyAISpawnData*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackTypeTag(FGameplayTag InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance:SetAttackTypeTag", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InType.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimDodgeState(EEnemyAIDodgeState InDodgeState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance:SetAnimDodgeState", 1)
            UE_COPY_PROPERTY_CUSTOM(InDodgeState, EEnemyAIDodgeState, 0x0)
            UE_CALL_FUNCTION()
        }
        UEnemyAISpawnData* GetSpawnData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance:GetSpawnData", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnemyAISpawnData*, 0x0)
        }
        FGameplayTag GetAttackTypeTag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance:GetAttackTypeTag", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
        EEnemyAIDodgeState GetAnimDodgeState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance:GetAnimDodgeState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemyAIDodgeState, 0x0)
        }
        bool CanExitAttackLoop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance:CanExitAttackLoop", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AnimNotify_ImpulseToTarget(float ActiveFrames, float DistFromTarget, float MaxTravelDist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance:AnimNotify_ImpulseToTarget", 12)
            UE_COPY_PROPERTY_CUSTOM(ActiveFrames, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DistFromTarget, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MaxTravelDist, float, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
