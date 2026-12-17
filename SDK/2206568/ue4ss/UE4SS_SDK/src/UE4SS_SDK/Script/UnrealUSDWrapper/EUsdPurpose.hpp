#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUsdPurpose
    {
        Default,
        Proxy,
        Render,
        Guide = 0x4,
    };
}
