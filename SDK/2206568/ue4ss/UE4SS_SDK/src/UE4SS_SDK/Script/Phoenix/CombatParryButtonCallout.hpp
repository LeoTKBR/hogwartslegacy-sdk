#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECombatParryType.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UCombatParryButtonCallout : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        ECombatParryType CombatParryType{}; // 0x328
        bool bInPerfectTimingWindow{}; // 0x329
        uint8 padding_1[0x2]{}; // 0x32A
        float ExpectedLifetime{}; // 0x32C

        // Functions.
        void SetPerfectTimingState(bool bPerfectTiming)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatParryButtonCallout:SetPerfectTimingState", 1)
            UE_COPY_PROPERTY_CUSTOM(bPerfectTiming, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetParryType(ECombatParryType ParryType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatParryButtonCallout:SetParryType", 1)
            UE_COPY_PROPERTY_CUSTOM(ParryType, ECombatParryType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetExpectedLifetime(float LifeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatParryButtonCallout:SetExpectedLifetime", 4)
            UE_COPY_PROPERTY_CUSTOM(LifeTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnInputDeviceChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatParryButtonCallout:OnInputDeviceChanged", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintSetPerfectTimingState(bool bPerfectTiming)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatParryButtonCallout:BlueprintSetPerfectTimingState", 1)
            UE_COPY_PROPERTY_CUSTOM(bPerfectTiming, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlueprintSetParryType(ECombatParryType ParryType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CombatParryButtonCallout:BlueprintSetParryType", 1)
            UE_COPY_PROPERTY_CUSTOM(ParryType, ECombatParryType, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
