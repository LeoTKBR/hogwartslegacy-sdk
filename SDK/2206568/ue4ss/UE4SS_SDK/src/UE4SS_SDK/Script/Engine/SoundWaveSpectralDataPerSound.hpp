#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWaveSpectralData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USoundWave;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSoundWaveSpectralDataPerSound
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSoundWaveSpectralDataPerSound& operator=(const FSoundWaveSpectralDataPerSound& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSoundWaveSpectralData> SpectralData{}; // 0x0
        float PlaybackTime{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        USoundWave* SoundWave{}; // 0x18

        // Functions.
    };


}
