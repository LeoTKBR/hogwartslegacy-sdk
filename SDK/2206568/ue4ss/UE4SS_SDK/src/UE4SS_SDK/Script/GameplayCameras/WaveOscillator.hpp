#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/EInitialWaveOscillatorOffsetType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FWaveOscillator
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FWaveOscillator& operator=(const FWaveOscillator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Amplitude{}; // 0x0
        float Frequency{}; // 0x4
        EInitialWaveOscillatorOffsetType InitialOffsetType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
