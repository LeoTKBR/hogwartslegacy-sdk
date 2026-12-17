#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMidiEventBase.hpp>

namespace WSDK
{
    // Super Size: 0x2
    // Size: 0x3 (unaligned: 0x3, alignment: 0x1)
    struct RC_UE4SS_SDK_API FAkMidiChannelAftertouch : public WSDK::FAkMidiEventBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3;
        }

        FAkMidiChannelAftertouch& operator=(const FAkMidiChannelAftertouch& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 Value{}; // 0x2

        // Functions.
    };


}
