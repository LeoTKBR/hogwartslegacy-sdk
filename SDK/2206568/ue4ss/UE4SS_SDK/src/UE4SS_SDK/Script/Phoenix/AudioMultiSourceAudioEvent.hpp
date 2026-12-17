#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAudioMultiSourceAudioEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FAudioMultiSourceAudioEvent& operator=(const FAudioMultiSourceAudioEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAkAudioEvent* AkAudioEvent{}; // 0x0
        FString EventName{}; // 0x8

        // Functions.
    };


}
