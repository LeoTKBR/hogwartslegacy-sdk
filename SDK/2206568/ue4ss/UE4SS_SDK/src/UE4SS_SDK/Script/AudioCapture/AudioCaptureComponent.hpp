#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/SynthComponent.hpp>

namespace WSDK
{
    // Super Size: 0x6E0
    // Size: 0x7A0 (unaligned: 0x7A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAudioCaptureComponent : public WSDK::USynthComponent
    {
    public:
        // Properties.
        int32 JitterLatencyFrames{}; // 0x6E0
        uint8 padding_1[0xBC]{}; // 0x6E4

        // Functions.
    };


}
