#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOppugnoState
    {
        Inactive,
        Wait,
        Pull,
        Hold,
        ThrowWait,
        Throw,
        EndWait,
        End,
    };
}
