#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeLerp.hpp>

namespace WSDK
{
    class UTimeSource;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeController
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FTimeController& operator=(const FTimeController& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTimeSource* TimeDateSource{}; // 0x0
        FDateTime FilteredTime{}; // 0x8
        FTimeLerp TimeTransition{}; // 0x10
        float RateTarget{}; // 0xA8
        float RateFilter{}; // 0xAC

        // Functions.
    };


}
