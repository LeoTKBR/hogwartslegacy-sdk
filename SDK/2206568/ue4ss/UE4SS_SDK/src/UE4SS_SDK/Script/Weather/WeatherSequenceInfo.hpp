#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequence.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWeatherSequence;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherSequenceInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FWeatherSequenceInfo& operator=(const FWeatherSequenceInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FName Name{}; // 0x8
        TSoftObjectPtr<UWeatherSequence> Sequence{}; // 0x10

        // Functions.
    };


}
