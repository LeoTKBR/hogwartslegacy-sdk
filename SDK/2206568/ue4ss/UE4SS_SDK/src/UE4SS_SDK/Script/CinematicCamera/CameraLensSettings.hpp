#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCameraLensSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCameraLensSettings& operator=(const FCameraLensSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinFocalLength{}; // 0x0
        float MaxFocalLength{}; // 0x4
        float MinFstop{}; // 0x8
        float MaxFStop{}; // 0xC
        float MinimumFocusDistance{}; // 0x10
        int32 DiaphragmBladeCount{}; // 0x14

        // Functions.
    };


}
