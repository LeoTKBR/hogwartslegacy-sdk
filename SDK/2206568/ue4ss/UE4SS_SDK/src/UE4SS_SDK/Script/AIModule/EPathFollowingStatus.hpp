#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPathFollowingStatus
    {
        enum Type
        {
            Idle,
            Waiting,
            Paused,
            Moving,
        };
    }
}
