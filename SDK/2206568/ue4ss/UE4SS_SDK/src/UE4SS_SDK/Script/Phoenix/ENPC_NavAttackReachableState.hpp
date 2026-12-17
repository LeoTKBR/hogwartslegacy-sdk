#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_NavAttackReachableState
    {
        NotNeeded,
        Unreachable,
        Reachable,
        StraightLineReachable,
    };
}
