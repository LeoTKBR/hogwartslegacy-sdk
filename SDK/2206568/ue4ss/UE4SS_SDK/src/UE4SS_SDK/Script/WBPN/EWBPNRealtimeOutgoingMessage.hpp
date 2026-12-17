#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWBPNRealtimeOutgoingMessage
    {
        AUTH,
        DISCONNECT,
        PONG = 0xA,
    };
}
