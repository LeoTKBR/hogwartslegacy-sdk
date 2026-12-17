#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETransitionType : uint8
    {
        None,
        Paused,
        Loading,
        Saving,
        Connecting,
        Precaching,
        WaitingToConnect,
        MAX,
    };
}
