#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECaptureState : uint8
    {
        None,
        PreStart,
        Progressing,
        Succeeding,
        Succeeded,
        Cancelling,
        Cancelled,
        Interrupted,
        Failing,
    };
}
