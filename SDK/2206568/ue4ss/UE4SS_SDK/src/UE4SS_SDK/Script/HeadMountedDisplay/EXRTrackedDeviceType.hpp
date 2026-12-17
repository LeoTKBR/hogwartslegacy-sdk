#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EXRTrackedDeviceType : uint8
    {
        HeadMountedDisplay,
        Controller,
        TrackingReference,
        Other,
        Invalid = 0xFE,
        Any,
    };
}
