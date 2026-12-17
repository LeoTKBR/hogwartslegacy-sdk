#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class USkyStateOverride;

    // Super Size: 0xD0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyStateOverrideComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xD0
        USkyStateOverride* SkyStateOverride{}; // 0xD8
        bool bEnabled{}; // 0xE0
        uint8 padding_2[0x3]{}; // 0xE1
        float ComponentLerpAlpha{}; // 0xE4

        // Functions.
        void Valid(bool& bValid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideComponent:Valid", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x0)
        }
        void SetLerpAlpha(float LerpAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideComponent:SetLerpAlpha", 4)
            UE_COPY_PROPERTY_CUSTOM(LerpAlpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideComponent:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void IsEnabled(bool& bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideComponent:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void HasLerpAlpha(bool& bHasLerpAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideComponent:HasLerpAlpha", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasLerpAlpha, bool, 0x0)
        }
        void GetLerpAlpha(float& LerpAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideComponent:GetLerpAlpha", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LerpAlpha, float, 0x0)
        }
        void DisableLerpAlpha()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideComponent:DisableLerpAlpha", 0)
            UE_CALL_FUNCTION()
        }
        void CanUseLerpAlpha(bool& bUseLerpAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideComponent:CanUseLerpAlpha", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bUseLerpAlpha, bool, 0x0)
        }
    };


}
