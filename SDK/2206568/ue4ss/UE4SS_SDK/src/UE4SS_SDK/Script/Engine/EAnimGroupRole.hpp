#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EAnimGroupRole
    {
        enum Type
        {
            CanBeLeader,
            AlwaysFollower,
            AlwaysLeader,
            TransitionLeader,
            TransitionFollower,
        };
    }
}
