#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/Ambulatory_AnimInstance.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAnimState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AnimMainState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_SpawnState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AAmbulatory_Character;
    class UAnimationAsset;

    // Super Size: 0x5E0
    // Size: 0x670 (unaligned: 0x668, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UNPC_AnimInstance : public WSDK::UAmbulatory_AnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x5E0
        EEnemyAIAnimState State{}; // 0x5E8
        EEnemyAIAnimState LastState{}; // 0x5E9
        EEnemy_AnimMainState MainState{}; // 0x5EA
        EEnemy_AnimMainState LastMainState{}; // 0x5EB
        float LookAtAlpha{}; // 0x5EC
        TWeakObjectPtr<UAnimationAsset> ParryAnimAsset{}; // 0x5F0
        float ParryAnimTime{}; // 0x5F8
        bool bParryAnimTimeSet{}; // 0x5FC
        ENPC_SpawnState SpawnState{}; // 0x5FD
        EEnemy_Ability ActiveAbility{}; // 0x5FE
        uint8 padding_2[0x69]{}; // 0x5FF

        // Functions.
        void SetState(EEnemyAIAnimState& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:SetState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, EEnemyAIAnimState, 0x0)
        }
        void SetMainState(EEnemy_AnimMainState& InState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:SetMainState", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InState, EEnemy_AnimMainState, 0x0)
        }
        void SetAnimSpawnState(ENPC_SpawnState InAnimSpawnState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:SetAnimSpawnState", 1)
            UE_COPY_PROPERTY_CUSTOM(InAnimSpawnState, ENPC_SpawnState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAbilityActive(EEnemy_Ability InAbility, bool bUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:SetAbilityActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUse, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void OnTeleport(AAmbulatory_Character* Character, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:OnTeleport", 32)
            UE_COPY_PROPERTY_CUSTOM(Character, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void HandleHeadTracking(AActor* Owner)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:HandleHeadTracking", 8)
            UE_COPY_PROPERTY_CUSTOM(Owner, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        EEnemyAIAnimState GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemyAIAnimState, 0x0)
        }
        EEnemy_AnimMainState GetMainState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:GetMainState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_AnimMainState, 0x0)
        }
        ENPC_SpawnState GetAnimSpawnState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:GetAnimSpawnState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ENPC_SpawnState, 0x0)
        }
        EEnemy_Ability GetActiveAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:GetActiveAbility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EEnemy_Ability, 0x0)
        }
        bool GetAbilityActive(EEnemy_Ability InAbility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_AnimInstance:GetAbilityActive", 2)
            UE_COPY_PROPERTY_CUSTOM(InAbility, EEnemy_Ability, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
    };
    #pragma pack(pop)


}
