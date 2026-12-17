#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinCacheUsage : uint8
    {
        Auto,
        Disabled = 0xFF,
        Enabled = 0x1,
    };
}
