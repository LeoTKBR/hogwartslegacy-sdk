#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiEventBase.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkMidiCcValues.hpp>

namespace WSDK
{
    // Super Size: 0x2
    // Size: 0x4 (unaligned: 0x4, alignment: 0x1)
    struct RC_UE4SS_SDK_API FAkMidiCc : public WSDK::FAkMidiEventBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FAkMidiCc& operator=(const FAkMidiCc& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAkMidiCcValues Cc{}; // 0x2
        uint8 Value{}; // 0x3

        // Functions.
    };


}
