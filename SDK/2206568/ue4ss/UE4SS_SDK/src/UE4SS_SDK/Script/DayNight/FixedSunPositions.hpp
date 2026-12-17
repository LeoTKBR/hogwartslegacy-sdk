#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/FixedSunPositionInput.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UFixedSunPositions : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float TransitionTime{}; // 0x30
        float TransitionEaseInOutPower{}; // 0x34
        TArray<FFixedSunPositionInput> SunAltitudes{}; // 0x38
        float SunriseDurationMinutes{}; // 0x48
        float NoonDurationHours{}; // 0x4C
        float SunsetDurationMinutes{}; // 0x50
        float MidnightDurationHours{}; // 0x54
        bool bNoonDuration{}; // 0x58
        bool bSunriseDuration{}; // 0x59
        bool bMidnightDuration{}; // 0x5A
        bool bSunsetDuration{}; // 0x5B
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
