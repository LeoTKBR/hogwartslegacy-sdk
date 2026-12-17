#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStreamlineReflexMode : uint8
    {
        Off,
        Enabled,
        Boost = 0x3,
    };
}
