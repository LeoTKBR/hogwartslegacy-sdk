#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FTimeEvent& operator=(const FTimeEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 DayMask{}; // 0x0
        float Hour{}; // 0x4
        float Minute{}; // 0x8
        float Second{}; // 0xC
        float DeltaTime{}; // 0x10
        float Time24{}; // 0x14
        FDateTime SimulatedTime{}; // 0x18
        FDateTime EventTime{}; // 0x20
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
    };


}
