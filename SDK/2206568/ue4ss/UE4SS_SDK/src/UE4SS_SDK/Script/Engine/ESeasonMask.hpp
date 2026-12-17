#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESeasonMask
    {
        None,
        Fall,
        Winter,
        Spring = 0x4,
        Summer = 0x8,
    };
}
