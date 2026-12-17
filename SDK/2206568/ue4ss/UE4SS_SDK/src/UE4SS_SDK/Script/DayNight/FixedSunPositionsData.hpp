#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisDayInfo.hpp>
#include <UE4SS_SDK/Script/DayNight/FixedSunPosition.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFixedSunPositionsData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FEphemerisDayInfo DayInfo{}; // 0x28
        TArray<FFixedSunPosition> Positions{}; // 0xA0
        FTimespan TransitionTime{}; // 0xB0
        float TransitionEaseInOutPower{}; // 0xB8
        uint8 padding_1[0x4]{}; // 0xBC

        // Functions.
    };


}
