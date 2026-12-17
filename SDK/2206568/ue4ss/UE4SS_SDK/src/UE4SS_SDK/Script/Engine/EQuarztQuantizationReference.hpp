#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EQuarztQuantizationReference : uint8
    {
        BarRelative,
        TransportRelative,
        CurrentTimeRelative,
        Count,
    };
}
