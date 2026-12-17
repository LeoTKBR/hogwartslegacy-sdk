#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AAIController;
    class APawn;
    class UCreature_AIComponent;
    class UInteractionArchitectAsset;

    // Super Size: 0xA8
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Creature_PlayRandomDenAbility_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        ECreatureStance CreatureStance{}; // 0xB0
        bool ForceExecute{}; // 0xB1
        uint8 padding_1[0x6]{}; // 0xB2
        TMap<ECreatureStance, UInteractionArchitectAsset*> IDAStanceMap{}; // 0xB8
        UCreature_AIComponent* AIComponent{}; // 0x108

        // Functions.
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Tasks/BTT_Creature_PlayRandomDenAbility.BTT_Creature_PlayRandomDenAbility_C:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Creature_PlayRandomDenAbility(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Tasks/BTT_Creature_PlayRandomDenAbility.BTT_Creature_PlayRandomDenAbility_C:ExecuteUbergraph_BTT_Creature_PlayRandomDenAbility", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
