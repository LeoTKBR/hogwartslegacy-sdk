#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraCullReaction : int32
    {
        Deactivate,
        DeactivateImmediate,
        DeactivateResume,
        DeactivateImmediateResume,
    };
}
