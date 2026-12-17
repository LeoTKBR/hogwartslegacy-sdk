#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioVolumeLocationState.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixSendInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAudioVolumeSubmixSendSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAudioVolumeSubmixSendSettings& operator=(const FAudioVolumeSubmixSendSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAudioVolumeLocationState ListenerLocationState{}; // 0x0
        EAudioVolumeLocationState SourceLocationState{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TArray<FSoundSubmixSendInfo> SubmixSends{}; // 0x8

        // Functions.
    };


}
