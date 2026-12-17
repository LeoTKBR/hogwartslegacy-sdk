#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStreamlineFeatureSupport : uint8
    {
        Supported,
        NotSupported,
        NotSupportedIncompatibleHardware,
        NotSupportedDriverOutOfDate,
        NotSupportedOperatingSystemOutOfDate,
        NotSupportedHardewareSchedulingDisabled,
        NotSupportedByRHI,
        NotSupportedByPlatformAtBuildTime,
        NotSupportedIncompatibleAPICaptureToolActive,
        NotSupportedUnknownFeature,
    };
}
