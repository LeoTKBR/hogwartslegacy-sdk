#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWBPNLocationType : uint8
    {
        UNKNOWN,
        ISO_CODE,
        IP_ADDRESS,
        REQUEST_GEOIP,
    };
}
