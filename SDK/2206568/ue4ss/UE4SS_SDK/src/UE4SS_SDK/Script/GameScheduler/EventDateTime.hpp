#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/GameScheduler/EMonthsOfTheYear.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEventDateTime : public WSDK::FDateTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FEventDateTime& operator=(const FEventDateTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Year{}; // 0x8
        TEnumAsByte<EMonthsOfTheYear> Month{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        int32 Day{}; // 0x10
        int32 Hour{}; // 0x14
        int32 Minute{}; // 0x18
        int32 Second{}; // 0x1C
        uint8 padding_2[0x4]{}; // 0x20
        float DeltaMonths{}; // 0x24
        float DeltaDays{}; // 0x28
        float DeltaHours{}; // 0x2C
        float DeltaMinutes{}; // 0x30
        float DeltaSeconds{}; // 0x34
        uint8 DaysMask{}; // 0x38
        uint8 padding_3[0x7]{}; // 0x39

        // Functions.
    };


}
