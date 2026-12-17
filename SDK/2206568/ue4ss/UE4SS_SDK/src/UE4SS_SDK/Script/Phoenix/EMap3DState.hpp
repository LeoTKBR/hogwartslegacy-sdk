#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMap3DState : uint8
    {
        IDLE,
        START,
        DISCOVER,
        TRANSITION_TO_GROUP,
        GROUP,
        TRANSITION_TO_SINGLE,
        SINGLE,
        TRANSITION_TO_CASTLE,
        CASTLE,
        FASTTRAVEL,
    };
}
