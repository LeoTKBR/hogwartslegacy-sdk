#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWBPNRealtimeError
    {
        CLUSTER_INVALID,
        SERVER_INVALID,
        AUTH_FAILED,
        WEBSOCKET_CONNECT,
    };
}
