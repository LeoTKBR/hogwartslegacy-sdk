#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CharacterStateInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0xF90
    // Size: 0x1048 (unaligned: 0x1048, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyStateInfo : public WSDK::UCharacterStateInfo
    {
    public:
        // Properties.
        uint8 padding_1[0xB8]{}; // 0xF90

        // Functions.
        void UpdateMass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:UpdateMass", 0)
            UE_CALL_FUNCTION()
        }
        void SetPullsAggroAmount(float InAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:SetPullsAggroAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(InAmount, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPullsAggro(bool bInPullsAggro)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:SetPullsAggro", 1)
            UE_COPY_PROPERTY_CUSTOM(bInPullsAggro, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInvulnerableToStaticObjects(bool bInInvulnerable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:SetInvulnerableToStaticObjects", 1)
            UE_COPY_PROPERTY_CUSTOM(bInInvulnerable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIgnoreActorHitFrom(AActor* IgnoreActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:SetIgnoreActorHitFrom", 8)
            UE_COPY_PROPERTY_CUSTOM(IgnoreActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveIgnoreActorHitFrom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:RemoveIgnoreActorHitFrom", 0)
            UE_CALL_FUNCTION()
        }
        bool PullsAggro()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:PullsAggro", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetPullAggroAmount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:GetPullAggroAmount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<UClass*> GetFriendlyFireTypeList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyStateInfo:GetFriendlyFireTypeList", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UClass*>, 0x0)
        }
    };


}
