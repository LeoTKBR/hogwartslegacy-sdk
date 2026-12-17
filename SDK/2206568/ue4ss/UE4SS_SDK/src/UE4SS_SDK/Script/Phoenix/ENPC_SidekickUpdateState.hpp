#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_SidekickUpdateState : uint8
    {
        None,
        Hover,
        StopMove,
        StoppingMove,
        StartMove,
        UpdateMove,
        Moving,
    };
}
