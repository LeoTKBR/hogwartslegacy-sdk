#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_FollowSplineEndAction : uint8
    {
        None,
        Loop,
        Bounce,
        Done,
        Die,
        DoneNoReact,
        Deactivate,
    };
}
