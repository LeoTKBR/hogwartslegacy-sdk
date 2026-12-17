#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ForceFeedbackAttenuationSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UForceFeedbackAttenuation;
    class UForceFeedbackEffect;

    // Super Size: 0x220
    // Size: 0x300 (unaligned: 0x2F8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UForceFeedbackComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UForceFeedbackEffect* ForceFeedbackEffect{}; // 0x218
        uint8 bAutoDestroy : 1{}; // 0x220 (0x1)
        uint8 bStopWhenOwnerDestroyed : 1{}; // 0x220 (0x2)
        uint8 bLooping : 1{}; // 0x220 (0x4)
        uint8 bIgnoreTimeDilation : 1{}; // 0x220 (0x8)
        uint8 bOverrideAttenuation : 1{}; // 0x220 (0x10)
        uint8 padding_1 : 1{}; // 0x220 (0x20)
        uint8 padding_2 : 1{}; // 0x220 (0x40)
        uint8 padding_3 : 1{}; // 0x220 (0x80)
        uint8 padding_4[0x3]{}; // 0x221
        float IntensityMultiplier{}; // 0x224
        UForceFeedbackAttenuation* AttenuationSettings{}; // 0x228
        FForceFeedbackAttenuationSettings AttenuationOverrides{}; // 0x230
        FMulticastScriptDelegate OnForceFeedbackFinished{}; // 0x2E0
        uint8 padding_5[0x8]{}; // 0x2F0

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ForceFeedbackComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetIntensityMultiplier(float NewIntensityMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ForceFeedbackComponent:SetIntensityMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensityMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceFeedbackEffect(UForceFeedbackEffect* NewForceFeedbackEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ForceFeedbackComponent:SetForceFeedbackEffect", 8)
            UE_COPY_PROPERTY_CUSTOM(NewForceFeedbackEffect, UForceFeedbackEffect*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Play(float StartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ForceFeedbackComponent:Play", 4)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BP_GetAttenuationSettingsToApply(FForceFeedbackAttenuationSettings& OutAttenuationSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ForceFeedbackComponent:BP_GetAttenuationSettingsToApply", 177)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAttenuationSettings, FForceFeedbackAttenuationSettings, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xB0)
        }
        void AdjustAttenuation(FForceFeedbackAttenuationSettings& InAttenuationSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ForceFeedbackComponent:AdjustAttenuation", 176)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAttenuationSettings, FForceFeedbackAttenuationSettings, 0x0)
        }
    };
    #pragma pack(pop)


}
