#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAnimState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AnimMainState.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API INPC_AnimInstance_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SetState(EEnemyAIAnimState& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance_Interface:SetState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, EEnemyAIAnimState, 0x0)
        }
        void SetMainState(EEnemy_AnimMainState& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance_Interface:SetMainState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, EEnemy_AnimMainState, 0x0)
        }
        void SetAbilityActive(EEnemy_Ability InAbility, bool bUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance_Interface:SetAbilityActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUse, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void HandleHeadTracking(AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance_Interface:HandleHeadTracking", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        EEnemyAIAnimState GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance_Interface:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemyAIAnimState, 0x0)
        }
        EEnemy_AnimMainState GetMainState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance_Interface:GetMainState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_AnimMainState, 0x0)
        }
        EEnemy_Ability GetActiveAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance_Interface:GetActiveAbility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_Ability, 0x0)
        }
        bool GetAbilityActive(EEnemy_Ability InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance_Interface:GetAbilityActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
    };


}
