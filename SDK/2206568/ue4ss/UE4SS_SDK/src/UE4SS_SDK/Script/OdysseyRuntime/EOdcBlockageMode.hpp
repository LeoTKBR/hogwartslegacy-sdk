#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOdcBlockageMode : uint8
    {
        BLOCKED_IF_ANY_MATCH,
        BLOCKED_IF_ALL_MATCH,
    };
}
