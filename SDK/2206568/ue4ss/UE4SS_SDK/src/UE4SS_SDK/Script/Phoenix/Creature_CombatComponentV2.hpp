#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/OdysseyRuntime/OdcPathSpec.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureCombatAttackImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureCombatDataWrapper.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureAIState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCreatureCombatProgressionData;
    class UCreature_AIComponent;

    // Super Size: 0xD0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreature_CombatComponentV2 : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UCreatureCombatProgressionData* ProgressionData{}; // 0xD0
        TArray<FCreatureCombatAttackImpactData> AttackImpactDataArray{}; // 0xD8
        TArray<FCreatureCombatDataWrapper> CombatDataArray{}; // 0xE8
        FOdcPathSpec AttackExecutionPathSpec{}; // 0xF8
        bool bStayInCombatDuringCinematic{}; // 0x148
        uint8 padding_1[0x17]{}; // 0x149

        // Functions.
        void OnCreatureAIStateChanged(UCreature_AIComponent* AIComponent, ECreatureAIState PrevAIState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_CombatComponentV2:OnCreatureAIStateChanged", 9)
            UE_COPY_PROPERTY_CUSTOM(AIComponent, UCreature_AIComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrevAIState, ECreatureAIState, 0x8)
            UE_CALL_FUNCTION()
        }
        int32 GetCurrentCombatStageIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Creature_CombatComponentV2:GetCurrentCombatStageIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
