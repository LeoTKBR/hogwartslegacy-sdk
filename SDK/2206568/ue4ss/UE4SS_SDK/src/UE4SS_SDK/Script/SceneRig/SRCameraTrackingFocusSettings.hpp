#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedVectorPropertyDriver.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSRCameraTrackingFocusSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSRCameraTrackingFocusSettings& operator=(const FSRCameraTrackingFocusSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAnimatedVectorPropertyDriver RelativeOffset{}; // 0x0

        // Functions.
    };


}
