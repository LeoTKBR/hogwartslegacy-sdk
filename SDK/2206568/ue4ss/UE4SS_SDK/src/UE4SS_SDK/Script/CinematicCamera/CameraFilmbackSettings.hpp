#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCameraFilmbackSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FCameraFilmbackSettings& operator=(const FCameraFilmbackSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SensorWidth{}; // 0x0
        float SensorHeight{}; // 0x4
        float SensorAspectRatio{}; // 0x8

        // Functions.
    };


}
