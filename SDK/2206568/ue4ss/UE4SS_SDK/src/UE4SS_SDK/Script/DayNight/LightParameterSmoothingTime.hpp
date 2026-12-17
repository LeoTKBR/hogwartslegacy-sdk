#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightParameterSmoothingTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLightParameterSmoothingTime& operator=(const FLightParameterSmoothingTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float RealTime{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FDateTime TimeOfDay{}; // 0x8
        float NormalizedTime{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14

        // Functions.
    };


}
