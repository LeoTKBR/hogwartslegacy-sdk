#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightRigState.hpp>
#include <UE4SS_SDK/Script/DayNight/LightParameterSmoothingTime.hpp>

namespace WSDK
{
    // Super Size: 0x2C8
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDayNightLightRigStateWithTime : public WSDK::FDayNightLightRigState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2E0;
        }

        FDayNightLightRigStateWithTime& operator=(const FDayNightLightRigStateWithTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLightParameterSmoothingTime Time{}; // 0x2C8

        // Functions.
    };


}
