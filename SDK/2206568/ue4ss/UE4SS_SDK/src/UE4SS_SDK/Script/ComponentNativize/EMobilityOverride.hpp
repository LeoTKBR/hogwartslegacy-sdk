#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMobilityOverride : uint8
    {
        MO_NONE,
        MO_STATIC,
        MO_STATIONARY,
        MO_MOVEABLE,
    };
}
