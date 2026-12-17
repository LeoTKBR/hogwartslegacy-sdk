#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EChromaSDKStreamStatusEnum
    {
        enum Type
        {
            READY,
            AUTHORIZING,
            BROADCASTING,
            WATCHING,
            NOT_AUTHORIZED,
            BROADCAST_DUPLICATE,
            SERVICE_OFFLINE,
        };
    }
}
