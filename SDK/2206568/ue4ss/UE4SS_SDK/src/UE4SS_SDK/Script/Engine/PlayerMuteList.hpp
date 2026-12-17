#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FPlayerMuteList
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPlayerMuteList& operator=(const FPlayerMuteList& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x30]{}; // 0x0
        bool bHasVoiceHandshakeCompleted{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        int32 VoiceChannelIdx{}; // 0x34

        // Functions.
    };


}
