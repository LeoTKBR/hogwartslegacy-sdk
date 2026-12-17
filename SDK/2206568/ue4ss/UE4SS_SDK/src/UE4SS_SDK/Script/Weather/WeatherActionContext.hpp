#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/FullWeatherState.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherIndoors.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherTime.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherWindDirectionalSourceStack.hpp>
#include <UE4SS_SDK/Script/Weather/WindDetails.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersInstant.hpp>
#include <UE4SS_SDK/Script/Weather/WorldWindOffset.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWeatherOrphanComponent;
    class UWeatherWindDirectionalSourceComponentBase;

    // Super Size: 0x0
    // Size: 0x8E0 (unaligned: 0x8E0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherActionContext
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8E0;
        }

        FWeatherActionContext& operator=(const FWeatherActionContext& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFullWeatherState PriorState{}; // 0x0
        FFullWeatherState CurrentState{}; // 0x3F8
        FWeatherTime CurrentTime{}; // 0x7F0
        TArray<UWeatherWindDirectionalSourceComponentBase*> WindSources{}; // 0x858
        FWindParametersInstant Wind{}; // 0x868
        FWindDetails WindDetails{}; // 0x878
        FWorldWindOffset WindOffset{}; // 0x898
        FWeatherIndoors WeatherIndoors{}; // 0x8AC
        TArray<UWeatherOrphanComponent*> LightingOrphans{}; // 0x8C0
        FWeatherWindDirectionalSourceStack LegacyWindSourceStack{}; // 0x8D0

        // Functions.
    };


}
