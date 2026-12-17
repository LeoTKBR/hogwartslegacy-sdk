#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UGamepadCursorSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FRuntimeFloatCurve AnalogCursorAccelerationCurve{}; // 0x38
        float MaxAnalogCursorSpeed{}; // 0xC0
        float MaxAnalogCursorSpeedWhenHovered{}; // 0xC4
        float AnalogCursorDragCoefficient{}; // 0xC8
        float AnalogCursorDragCoefficientWhenHovered{}; // 0xCC
        float MinAnalogCursorSpeed{}; // 0xD0
        float AnalogCursorDeadZone{}; // 0xD4
        float MinTimeToMaximumVelocity{}; // 0xD8
        float AnalogCursorAccelerationMultiplier{}; // 0xDC
        float AnalogCursorSize{}; // 0xE0
        bool bUseEngineAnalogCursor{}; // 0xE4
        bool bAnalogCursorNoAcceleration{}; // 0xE5
        uint8 padding_1[0x2]{}; // 0xE6
        float TouchpadLerpSpeed{}; // 0xE8
        float TouchpadScalarZone{}; // 0xEC
        float TouchpadDeadZone{}; // 0xF0
        float TouchpadDeadZoneWhenHovered{}; // 0xF4
        uint8 padding_2[0x18]{}; // 0xF8

        // Functions.
    };


}
