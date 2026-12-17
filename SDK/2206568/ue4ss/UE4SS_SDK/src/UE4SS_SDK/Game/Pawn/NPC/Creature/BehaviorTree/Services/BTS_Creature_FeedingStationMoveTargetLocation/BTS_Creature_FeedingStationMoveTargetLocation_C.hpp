#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>

namespace WSDK
{
    class AAIController;
    class ACreatureFeedingStation;
    class APawn;

    // Super Size: 0x98
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTS_Creature_FeedingStationMoveTargetLocation_C : public WSDK::UBTService_BlueprintBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x98
        FBlackboardKeySelector FeedingStationKey{}; // 0xA0
        FBlackboardKeySelector MoveTargetLocationKey{}; // 0xC8
        float ApproachRadiusMultiplier{}; // 0xF0
        uint8 padding_1[0x4]{}; // 0xF4
        ACreatureFeedingStation* FeedingStation{}; // 0xF8

        // Functions.
        void ReceiveActivationAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Services/BTS_Creature_FeedingStationMoveTargetLocation.BTS_Creature_FeedingStationMoveTargetLocation_C:ReceiveActivationAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Services/BTS_Creature_FeedingStationMoveTargetLocation.BTS_Creature_FeedingStationMoveTargetLocation_C:ReceiveTickAI", 20)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ReceiveDeactivationAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Services/BTS_Creature_FeedingStationMoveTargetLocation.BTS_Creature_FeedingStationMoveTargetLocation_C:ReceiveDeactivationAI", 16)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BTS_Creature_FeedingStationMoveTargetLocation(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Services/BTS_Creature_FeedingStationMoveTargetLocation.BTS_Creature_FeedingStationMoveTargetLocation_C:ExecuteUbergraph_BTS_Creature_FeedingStationMoveTargetLocation", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
