#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereSkyOnlyColorParameterOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkyAtmosphereSkyOnlyParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FSkyAtmosphereSkyOnlyParametersOverride& operator=(const FSkyAtmosphereSkyOnlyParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_OverallBrightness : 1{}; // 0x0 (0x1)
        uint8 bOverride_OverallSaturation : 1{}; // 0x0 (0x2)
        uint8 padding_1 : 1{}; // 0x0 (0x4)
        uint8 padding_2 : 1{}; // 0x0 (0x8)
        uint8 padding_3 : 1{}; // 0x0 (0x10)
        uint8 padding_4 : 1{}; // 0x0 (0x20)
        uint8 padding_5 : 1{}; // 0x0 (0x40)
        uint8 padding_6 : 1{}; // 0x0 (0x80)
        uint8 padding_7[0x3]{}; // 0x1
        float OverallBrightness{}; // 0x4
        float OverallSaturation{}; // 0x8
        FSkyAtmosphereSkyOnlyColorParameterOverride SkyMod{}; // 0xC
        FSkyAtmosphereSkyOnlyColorParameterOverride SunDiskMod{}; // 0x28
        FSkyAtmosphereSkyOnlyColorParameterOverride MoonDiskMod{}; // 0x44

        // Functions.
    };


}
