#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARServiceAvailability : uint8
    {
        UnknownError,
        UnknownChecking,
        UnknownTimedOut,
        UnsupportedDeviceNotCapable,
        SupportedNotInstalled,
        SupportedVersionTooOld,
        SupportedInstalled,
    };
}
