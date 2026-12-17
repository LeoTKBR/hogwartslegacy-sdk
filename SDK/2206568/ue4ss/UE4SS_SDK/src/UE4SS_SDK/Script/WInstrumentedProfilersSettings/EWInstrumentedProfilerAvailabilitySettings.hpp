#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWInstrumentedProfilerAvailabilitySettings : uint32
    {
        NotSelected,
        Disabled,
        Minimal,
        Standard,
        Detailed,
        Debug,
    };
}
