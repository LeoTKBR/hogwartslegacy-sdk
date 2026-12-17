#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLightParameterSmoothingDeltaTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FLightParameterSmoothingDeltaTime& operator=(const FLightParameterSmoothingDeltaTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DeltaRealTimeSeconds{}; // 0x0
        float DeltaTimeOfDayHours{}; // 0x4
        float DeltaNormalizedTimeHours{}; // 0x8

        // Functions.
    };


}
