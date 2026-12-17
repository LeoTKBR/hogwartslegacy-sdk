#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AAIController;
    class APawn;
    class UCreatureSpawnSlotComponent;

    // Super Size: 0xA8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Creature_OpenPen_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        float TotalTime{}; // 0xB0
        uint8 padding_1[0x4]{}; // 0xB4
        FHermesBPDelegateHandle HermesAnimCompleteHandle{}; // 0xB8
        bool Success{}; // 0xC8
        uint8 padding_2[0x7]{}; // 0xC9
        UCreatureSpawnSlotComponent* CreatureSpawnSlot{}; // 0xD0
        FName BlackboardKey{}; // 0xD8

        // Functions.
        void SetMovementModeOnFinishExit(APawn* InPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Tasks/BTT_Creature_OpenPen.BTT_Creature_OpenPen_C:SetMovementModeOnFinishExit", 8)
            UE_COPY_PROPERTY_CUSTOM(InPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Tasks/BTT_Creature_OpenPen.BTT_Creature_OpenPen_C:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Creature_OpenPen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Tasks/BTT_Creature_OpenPen.BTT_Creature_OpenPen_C:ExecuteUbergraph_BTT_Creature_OpenPen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
