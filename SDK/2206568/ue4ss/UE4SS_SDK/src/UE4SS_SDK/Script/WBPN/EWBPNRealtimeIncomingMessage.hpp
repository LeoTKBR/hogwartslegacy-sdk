#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWBPNRealtimeIncomingMessage
    {
        RECEIVE,
        NOTIFICATION = 0x6,
        AUTH = 0x9,
        SERVERDISCONNECT,
        PING = 0xC,
    };
}
