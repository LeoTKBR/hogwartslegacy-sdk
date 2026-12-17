#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/TypeWeight.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPathScheduleData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FPathScheduleData& operator=(const FPathScheduleData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 StartTime{}; // 0x0
        uint8 DaysMask{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        int32 SpawnDensity{}; // 0x8
        uint8 HouseAndGender{}; // 0xC
        uint8 padding_2[0x3]{}; // 0xD
        uint32 HoboType{}; // 0x10
        uint8 padding_3[0x4]{}; // 0x14
        TArray<FTypeWeight> Weights{}; // 0x18
        uint8 padding_4[0x8]{}; // 0x28

        // Functions.
    };


}
