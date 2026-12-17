#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapIconEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAccessibilityAudioCueEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FAccessibilityAudioCueEvent& operator=(const FAccessibilityAudioCueEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMapIconEntry> Icons{}; // 0x0
        uint8 padding_1[0x20]{}; // 0x10

        // Functions.
    };


}
