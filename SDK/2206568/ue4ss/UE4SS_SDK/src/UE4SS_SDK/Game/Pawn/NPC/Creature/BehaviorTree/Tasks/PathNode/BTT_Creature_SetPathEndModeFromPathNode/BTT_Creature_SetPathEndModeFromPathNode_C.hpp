#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AAIController;
    class APawn;

    // Super Size: 0xA8
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Creature_SetPathEndModeFromPathNode_C : public WSDK::UBTTask_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        FBlackboardKeySelector PathNode{}; // 0xB0

        // Functions.
        void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Tasks/PathNode/BTT_Creature_SetPathEndModeFromPathNode.BTT_Creature_SetPathEndModeFromPathNode_C:ReceiveExecuteAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTT_Creature_SetPathEndModeFromPathNode(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Tasks/PathNode/BTT_Creature_SetPathEndModeFromPathNode.BTT_Creature_SetPathEndModeFromPathNode_C:ExecuteUbergraph_BTT_Creature_SetPathEndModeFromPathNode", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
