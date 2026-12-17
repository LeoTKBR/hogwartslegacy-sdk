#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiEventBase.hpp>

namespace WSDK
{
    // Super Size: 0x2
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAkMidiPitchBend : public WSDK::FAkMidiEventBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FAkMidiPitchBend& operator=(const FAkMidiPitchBend& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 ValueLsb{}; // 0x2
        uint8 ValueMsb{}; // 0x3
        int32 FullValue{}; // 0x4

        // Functions.
    };


}
