#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WebRemoteControl/RCPresetDescription.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGetPresetResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FGetPresetResponse& operator=(const FGetPresetResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRCPresetDescription Preset{}; // 0x0

        // Functions.
    };


}
