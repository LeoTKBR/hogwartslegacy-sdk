#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkAudioSessionCategory.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkAudioSessionMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkAudioSession
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FAkAudioSession& operator=(const FAkAudioSession& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAkAudioSessionCategory AudioSessionCategory{}; // 0x0
        uint32 AudioSessionCategoryOptions{}; // 0x4
        EAkAudioSessionMode AudioSessionMode{}; // 0x8

        // Functions.
    };


}
