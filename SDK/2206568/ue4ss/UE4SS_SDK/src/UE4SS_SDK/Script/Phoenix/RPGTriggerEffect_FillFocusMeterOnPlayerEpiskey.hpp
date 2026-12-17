#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_FillFocusMeterOnPlayerEpiskey : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        float HealthThresholdBefore{}; // 0x40
        float HealthToFocusRatio{}; // 0x44
        AActor* Owner{}; // 0x48

        // Functions.
        void OnEpiskeyHealing(AActor* Instigator, float InHealthChange, AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGTriggerEffect_FillFocusMeterOnPlayerEpiskey:OnEpiskeyHealing", 24)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
