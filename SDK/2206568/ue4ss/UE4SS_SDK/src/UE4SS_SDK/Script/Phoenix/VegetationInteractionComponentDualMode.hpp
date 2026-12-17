#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionSpringMassSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionSpringMassTracker.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionVelocityTracker.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UVegetationInteractionComponentDualMode : public WSDK::UVegetationInteractionComponent
    {
    public:
        // Properties.
        float Priority{}; // 0xD8
        FVegetationInteractionSettings SettingsMode0{}; // 0xDC
        FVegetationInteractionSettings SettingsMode1{}; // 0x100
        FVegetationInteractionSpringMassSettings SpringMassMode0{}; // 0x124
        FVegetationInteractionSpringMassSettings SpringMassMode1{}; // 0x13C
        float Mode{}; // 0x154
        float ModeTarget{}; // 0x158
        float ModeRate{}; // 0x15C
        FVegetationInteractionVelocityTracker VelocityTracker{}; // 0x160
        FVegetationInteractionSpringMassTracker SpringMassTracker{}; // 0x190

        // Functions.
        void SetVegetationInteractionModeSmooth(float TargetZeroOrOne, float RatePerSecond)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VegetationInteractionComponentDualMode:SetVegetationInteractionModeSmooth", 8)
            UE_COPY_PROPERTY_CUSTOM(TargetZeroOrOne, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RatePerSecond, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetVegetationInteractionModeImmediate(float TargetZeroOrOne)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.VegetationInteractionComponentDualMode:SetVegetationInteractionModeImmediate", 4)
            UE_COPY_PROPERTY_CUSTOM(TargetZeroOrOne, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
