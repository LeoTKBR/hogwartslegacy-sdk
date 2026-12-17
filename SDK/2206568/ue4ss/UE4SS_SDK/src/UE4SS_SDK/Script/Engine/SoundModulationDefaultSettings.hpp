#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundModulationDestinationSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundModulationDefaultSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSoundModulationDefaultSettings& operator=(const FSoundModulationDefaultSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSoundModulationDestinationSettings VolumeModulationDestination{}; // 0x0
        FSoundModulationDestinationSettings PitchModulationDestination{}; // 0x10
        FSoundModulationDestinationSettings HighpassModulationDestination{}; // 0x20
        FSoundModulationDestinationSettings LowpassModulationDestination{}; // 0x30

        // Functions.
    };


}
