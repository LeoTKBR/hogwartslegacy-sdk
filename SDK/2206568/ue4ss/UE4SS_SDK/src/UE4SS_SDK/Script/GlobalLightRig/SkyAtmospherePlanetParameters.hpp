#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmospherePlanetParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FSkyAtmospherePlanetParameters& operator=(const FSkyAtmospherePlanetParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BottomRadius{}; // 0x0
        float AtmosphereHeight{}; // 0x4
        FColor GroundAlbedo{}; // 0x8

        // Functions.
    };


}
