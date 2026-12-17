#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator_BlueprintBase.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTD_IsTargetVelocityAboveThreshold_C : public WSDK::UBTDecorator_BlueprintBase
    {
    public:
        // Properties.
        float Speed{}; // 0xA0
        bool UseAttachParent{}; // 0xA4
        uint8 padding_1[0x3]{}; // 0xA5
        AActor* Actor{}; // 0xA8

        // Functions.
        bool PerformConditionCheck(AActor* OwnerActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Data/Camera/BehaviorTree/Decorators/BTD_IsTargetVelocityAboveThreshold.BTD_IsTargetVelocityAboveThreshold_C:PerformConditionCheck", 9)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
