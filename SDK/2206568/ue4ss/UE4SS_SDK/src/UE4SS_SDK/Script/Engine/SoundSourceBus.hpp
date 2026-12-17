#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESourceBusChannels.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWave.hpp>

namespace WSDK
{
    class UAudioBus;

    // Super Size: 0x370
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API USoundSourceBus : public WSDK::USoundWave
    {
    public:
        // Properties.
        ESourceBusChannels SourceBusChannels{}; // 0x370
        uint8 padding_1[0x3]{}; // 0x371
        float SourceBusDuration{}; // 0x374
        UAudioBus* AudioBus{}; // 0x378
        uint8 bAutoDeactivateWhenSilent : 1{}; // 0x380 (0x1)
        uint8 padding_2[0x7]{}; // 0x381

        // Functions.
    };


}
