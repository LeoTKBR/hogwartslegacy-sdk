#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTriggerEffect;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UTriggerEffectManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        UTriggerEffect* InactiveTriggerEffect{}; // 0x30
        TArray<UTriggerEffect*> TriggerEffectStack{}; // 0x38

        // Functions.
        void ResumeTriggerEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.TriggerEffectManager:ResumeTriggerEffects", 0)
            UE_CALL_FUNCTION()
        }
        void PauseTriggerEffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.TriggerEffectManager:PauseTriggerEffects", 0)
            UE_CALL_FUNCTION()
        }
        void DeactivateTriggerEffect(UTriggerEffect* TriggerEffect, int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.TriggerEffectManager:DeactivateTriggerEffect", 12)
            UE_COPY_PROPERTY_CUSTOM(TriggerEffect, UTriggerEffect*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ActivateTriggerEffect(UTriggerEffect* TriggerEffect, int32 ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.TriggerEffectManager:ActivateTriggerEffect", 12)
            UE_COPY_PROPERTY_CUSTOM(TriggerEffect, UTriggerEffect*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ControllerId, int32, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
