#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereSkyOnlyColorParameter.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmosphereSkyOnlyParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FSkyAtmosphereSkyOnlyParameters& operator=(const FSkyAtmosphereSkyOnlyParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float OverallBrightness{}; // 0x0
        float OverallSaturation{}; // 0x4
        FSkyAtmosphereSkyOnlyColorParameter SkyMod{}; // 0x8
        FSkyAtmosphereSkyOnlyColorParameter SunDiskMod{}; // 0x20
        FSkyAtmosphereSkyOnlyColorParameter MoonDiskMod{}; // 0x38

        // Functions.
    };


}
