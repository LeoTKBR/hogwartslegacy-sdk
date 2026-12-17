#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TopographicDirection.hpp>

namespace WSDK
{
    // Super Size: 0x14
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEphemeralSunState : public WSDK::FTopographicDirection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FEphemeralSunState& operator=(const FEphemeralSunState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DiskScale{}; // 0x14
        float Visibility{}; // 0x18

        // Functions.
    };


}
