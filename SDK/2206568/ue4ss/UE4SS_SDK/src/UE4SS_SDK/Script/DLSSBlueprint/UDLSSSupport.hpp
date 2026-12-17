#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class UDLSSSupport : uint8
    {
        Supported,
        NotSupported,
        NotSupportedIncompatibleHardware,
        NotSupportedDriverOutOfDate,
        NotSupportedOperatingSystemOutOfDate,
        NotSupportedByPlatformAtBuildTime,
        NotSupportedIncompatibleAPICaptureToolActive,
    };
}
