#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCFCoreGamepadCursorSettings : public WSDK::UDeveloperSettings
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
        float AnalogCursorAccelerationMultiplier{}; // 0xD8
        float AnalogCursorSize{}; // 0xDC
        bool bUseEngineAnalogCursor{}; // 0xE0
        bool bAnalogCursorNoAcceleration{}; // 0xE1
        uint8 padding_1[0x16]{}; // 0xE2

        // Functions.
    };


}
