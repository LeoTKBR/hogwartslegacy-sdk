#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETimeRigUpdatePhase
    {
        None,
        HandleUpdate = 0x2,
        HandleExternalEvents,
        LastPhase = 0x3,
    };
}
