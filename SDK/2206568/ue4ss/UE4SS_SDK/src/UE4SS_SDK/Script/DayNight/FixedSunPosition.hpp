#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/EFixedSunPositionType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFixedSunPosition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FFixedSunPosition& operator=(const FFixedSunPosition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EFixedSunPositionType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector Direction{}; // 0x4
        float AltitudeDegrees{}; // 0x10
        float AzimuthDegrees{}; // 0x14
        FTimespan StartTime{}; // 0x18
        FTimespan EndTime{}; // 0x20

        // Functions.
    };


}
