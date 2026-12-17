#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAnimTransState.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnemyAISpawnData;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IEnemy_AnimInstance_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetTransState(TEnumAsByte<EEnemyAIAnimTransState::Type>& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance_Interface:SetTransState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, TEnumAsByte<EEnemyAIAnimTransState::Type>, 0x0)
        }
        void SetSpawnData(UEnemyAISpawnData* InSpawnDataPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance_Interface:SetSpawnData", 8)
            UE_COPY_PROPERTY_CUSTOM(InSpawnDataPtr, UEnemyAISpawnData*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttackTypeTag(FGameplayTag InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance_Interface:SetAttackTypeTag", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InType.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<EEnemyAIAnimTransState::Type> GetTransState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance_Interface:GetTransState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EEnemyAIAnimTransState::Type>, 0x0)
        }
        UEnemyAISpawnData* GetSpawnData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance_Interface:GetSpawnData", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnemyAISpawnData*, 0x0)
        }
        FGameplayTag GetAttackTypeTag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_AnimInstance_Interface:GetAttackTypeTag", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTag, 0x0)
        }
    };


}
