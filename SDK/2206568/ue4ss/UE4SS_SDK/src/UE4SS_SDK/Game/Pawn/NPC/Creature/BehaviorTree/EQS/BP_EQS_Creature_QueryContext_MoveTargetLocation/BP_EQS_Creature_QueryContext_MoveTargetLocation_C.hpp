#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryContext_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_EQS_Creature_QueryContext_MoveTargetLocation_C : public WSDK::UEnvQueryContext_BlueprintBase
    {
    public:
        // Properties.

        // Functions.
        void ProvideSingleLocation(UObject* QuerierObject, AActor* QuerierActor, FVector& ResultingLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/NPC/Creature/BehaviorTree/EQS/BP_EQS_Creature_QueryContext_MoveTargetLocation.BP_EQS_Creature_QueryContext_MoveTargetLocation_C:ProvideSingleLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(QuerierObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QuerierActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultingLocation, FVector, 0x10)
        }
    };


}
