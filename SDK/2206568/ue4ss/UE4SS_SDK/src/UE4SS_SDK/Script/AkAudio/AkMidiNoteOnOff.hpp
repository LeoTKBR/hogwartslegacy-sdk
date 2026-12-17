#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiEventBase.hpp>

namespace WSDK
{
    // Super Size: 0x2
    // Size: 0x4 (unaligned: 0x4, alignment: 0x1)
    struct RC_UE4SS_SDK_API FAkMidiNoteOnOff : public WSDK::FAkMidiEventBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FAkMidiNoteOnOff& operator=(const FAkMidiNoteOnOff& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 Note{}; // 0x2
        uint8 Velocity{}; // 0x3

        // Functions.
    };


}
