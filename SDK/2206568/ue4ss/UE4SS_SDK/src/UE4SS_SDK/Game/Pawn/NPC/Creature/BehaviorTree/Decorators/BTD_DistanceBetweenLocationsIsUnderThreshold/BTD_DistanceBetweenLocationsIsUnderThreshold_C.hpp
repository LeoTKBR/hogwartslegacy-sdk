#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class APawn;

    // Super Size: 0xA0
    // Size: 0xF8 (unaligned: 0xF4, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTD_DistanceBetweenLocationsIsUnderThreshold_C : public WSDK::UBTDecorator_BlueprintBase
    {
    public:
        // Properties.
        FBlackboardKeySelector LocationA{}; // 0xA0
        FBlackboardKeySelector LocationB{}; // 0xC8
        float Threshold{}; // 0xF0

        // Functions.
        bool PerformConditionCheckAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Decorators/BTD_DistanceBetweenLocationsIsUnderThreshold.BTD_DistanceBetweenLocationsIsUnderThreshold_C:PerformConditionCheckAI", 17)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool PerformConditionCheck(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Decorators/BTD_DistanceBetweenLocationsIsUnderThreshold.BTD_DistanceBetweenLocationsIsUnderThreshold_C:PerformConditionCheck", 9)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
