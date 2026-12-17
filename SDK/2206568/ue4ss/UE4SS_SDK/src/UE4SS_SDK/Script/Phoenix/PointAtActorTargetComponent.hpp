#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PointAtActorBaseComponent.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x250
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UPointAtActorTargetComponent : public WSDK::UPointAtActorBaseComponent
    {
    public:
        // Properties.
        TWeakObjectPtr<AActor> Target{}; // 0x250
        uint8 padding_1[0x8]{}; // 0x258

        // Functions.
        void PointAtActorSetTarget(AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PointAtActorTargetComponent:PointAtActorSetTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PointAtActorClearTarget(AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PointAtActorTargetComponent:PointAtActorClearTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
