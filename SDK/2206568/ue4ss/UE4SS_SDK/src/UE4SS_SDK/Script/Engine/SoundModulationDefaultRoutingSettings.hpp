#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EModulationRouting.hpp>
#include <UE4SS_SDK/Script/Engine/SoundModulationDefaultSettings.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundModulationDefaultRoutingSettings : public WSDK::FSoundModulationDefaultSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSoundModulationDefaultRoutingSettings& operator=(const FSoundModulationDefaultRoutingSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EModulationRouting VolumeRouting{}; // 0x40
        EModulationRouting PitchRouting{}; // 0x41
        EModulationRouting HighpassRouting{}; // 0x42
        EModulationRouting LowpassRouting{}; // 0x43
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
