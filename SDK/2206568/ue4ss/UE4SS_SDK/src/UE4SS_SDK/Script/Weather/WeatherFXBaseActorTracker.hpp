#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AWeatherStormFXBase;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherFXBaseActorTracker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWeatherFXBaseActorTracker& operator=(const FWeatherFXBaseActorTracker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<AWeatherStormFXBase*> Actors{}; // 0x0
        TArray<AWeatherStormFXBase*> CurrentlyActivated{}; // 0x10

        // Functions.
    };


}
