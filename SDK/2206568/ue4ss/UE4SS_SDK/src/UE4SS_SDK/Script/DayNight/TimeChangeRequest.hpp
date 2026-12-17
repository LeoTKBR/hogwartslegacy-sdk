#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeDateChangeValue.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTimeChangeRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FTimeChangeRequest& operator=(const FTimeChangeRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTimeDateChangeValue Year{}; // 0x0
        FTimeDateChangeValue Month{}; // 0x8
        FTimeDateChangeValue Day{}; // 0x10
        FTimeDateChangeValue Hours{}; // 0x18
        FTimeDateChangeValue Minutes{}; // 0x20
        FTimeDateChangeValue Seconds{}; // 0x28

        // Functions.
    };


}
