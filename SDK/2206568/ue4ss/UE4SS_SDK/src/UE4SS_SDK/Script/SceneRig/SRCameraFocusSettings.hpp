#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedBoolPropertyDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedFloatPropertyDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedIntegerPropertyDriver.hpp>
#include <UE4SS_SDK/Script/SceneRig/SRCameraTrackingFocusSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSRCameraFocusSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x138;
        }

        FSRCameraFocusSettings& operator=(const FSRCameraFocusSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAnimatedIntegerPropertyDriver FocusMethod{}; // 0x0
        FAnimatedFloatPropertyDriver ManualFocusDistance{}; // 0x28
        FAnimatedBoolPropertyDriver bDrawDebugFocusPlane{}; // 0x50
        FAnimatedBoolPropertyDriver bSmoothFocusChanges{}; // 0x78
        FAnimatedFloatPropertyDriver FocusSmoothingInterpSpeed{}; // 0xA0
        FAnimatedFloatPropertyDriver FocusOffset{}; // 0xC8
        FSRCameraTrackingFocusSettings TrackingFocusSettings{}; // 0xF0

        // Functions.
    };


}
