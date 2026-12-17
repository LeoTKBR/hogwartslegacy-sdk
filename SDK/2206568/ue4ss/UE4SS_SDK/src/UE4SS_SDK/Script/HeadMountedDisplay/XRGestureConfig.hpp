#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/HeadMountedDisplay/ESpatialInputGestureAxis.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6 (unaligned: 0x6, alignment: 0x1)
    struct RC_UE4SS_SDK_API FXRGestureConfig
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6;
        }

        FXRGestureConfig& operator=(const FXRGestureConfig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bTap{}; // 0x0
        bool bHold{}; // 0x1
        ESpatialInputGestureAxis AxisGesture{}; // 0x2
        bool bNavigationAxisX{}; // 0x3
        bool bNavigationAxisY{}; // 0x4
        bool bNavigationAxisZ{}; // 0x5

        // Functions.
    };


}
