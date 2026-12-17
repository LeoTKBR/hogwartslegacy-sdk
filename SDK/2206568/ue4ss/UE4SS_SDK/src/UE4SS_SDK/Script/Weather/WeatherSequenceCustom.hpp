#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceInfoWithProbability.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherSequenceCustom
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWeatherSequenceCustom& operator=(const FWeatherSequenceCustom& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        TArray<FWeatherSequenceInfoWithProbability> Sequences{}; // 0x8
        float PlaybackScale{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
