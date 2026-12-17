#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraTickBehavior : uint8
    {
        UsePrereqs,
        UseComponentTickGroup,
        ForceTickFirst,
        ForceTickLast,
    };
}
