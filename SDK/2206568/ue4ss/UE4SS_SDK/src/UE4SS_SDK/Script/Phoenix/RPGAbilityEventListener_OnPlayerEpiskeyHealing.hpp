#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnPlayerEpiskeyHealing : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        float HealthThresholdBefore{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
        void OnEpiskeyHealing(AActor* Instigator, float InHealthChange, AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_OnPlayerEpiskeyHealing:OnEpiskeyHealing", 24)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
