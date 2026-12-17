#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureCageAnimation.hpp>

namespace WSDK
{
    class AAIController;
    class APawn;

    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA1, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTD_Creature_CageAnimationType_C : public WSDK::UBTDecorator_BlueprintBase
    {
    public:
        // Properties.
        ECreatureCageAnimation Animation{}; // 0xA0

        // Functions.
        bool PerformConditionCheckAI(AAIController* OwnerController, APawn* ControlledPawn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/Decorators/BTD_Creature_CageAnimationType.BTD_Creature_CageAnimationType_C:PerformConditionCheckAI", 17)
            UE_COPY_PROPERTY_CUSTOM(OwnerController, AAIController*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
