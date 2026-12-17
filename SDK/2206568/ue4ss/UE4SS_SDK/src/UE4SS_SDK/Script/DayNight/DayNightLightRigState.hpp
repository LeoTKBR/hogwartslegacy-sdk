#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightRigSetup.hpp>

namespace WSDK
{
    // Super Size: 0x2B8
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDayNightLightRigState : public WSDK::FDayNightLightRigSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C8;
        }

        FDayNightLightRigState& operator=(const FDayNightLightRigState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector Direction{}; // 0x2B8
        uint8 padding_1[0x4]{}; // 0x2C4

        // Functions.
    };


}
