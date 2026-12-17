#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlueprintBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountFlyingGait.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xA0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTD_IsMountInFlyingGait_C : public WSDK::UBTDecorator_BlueprintBase
    {
    public:
        // Properties.
        TSet<EMountFlyingGait> FlyingGaits{}; // 0xA0

        // Functions.
        bool PerformConditionCheck(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/BehaviorTree/Decorators/BTD_IsMountInFlyingGait.BTD_IsMountInFlyingGait_C:PerformConditionCheck", 9)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
