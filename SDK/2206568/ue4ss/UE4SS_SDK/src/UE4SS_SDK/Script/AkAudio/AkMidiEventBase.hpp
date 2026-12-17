#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkMidiEventType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FAkMidiEventBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FAkMidiEventBase& operator=(const FAkMidiEventBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EAkMidiEventType Type{}; // 0x0
        uint8 Chan{}; // 0x1

        // Functions.
    };


}
