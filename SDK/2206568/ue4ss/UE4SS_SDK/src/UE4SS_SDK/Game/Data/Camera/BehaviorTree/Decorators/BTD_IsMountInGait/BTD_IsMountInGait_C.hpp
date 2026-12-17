#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureMovementSpeed.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA1, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTD_IsMountInGait_C : public WSDK::UBTDecorator_BlueprintBase
    {
    public:
        // Properties.
        ECreatureMovementSpeed Gait{}; // 0xA0

        // Functions.
        bool PerformConditionCheck(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/BehaviorTree/Decorators/BTD_IsMountInGait.BTD_IsMountInGait_C:PerformConditionCheck", 9)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
