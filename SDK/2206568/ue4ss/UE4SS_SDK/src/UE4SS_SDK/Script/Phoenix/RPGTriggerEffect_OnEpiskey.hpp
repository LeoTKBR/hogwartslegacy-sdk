#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGTriggerEffect_Base.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGTriggerEffect_OnEpiskey : public WSDK::URPGTriggerEffect_Base
    {
    public:
        // Properties.
        float HealthThresholdBefore{}; // 0x40
        float HealthThresholdAfter{}; // 0x44
        AActor* Owner{}; // 0x48
        uint8 padding_1[0x8]{}; // 0x50

        // Functions.
        void OnHealing(UObject* i_caller, float InHealthChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGTriggerEffect_OnEpiskey:OnHealing", 12)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
