#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMultiFXRepeat : uint8
    {
        Restart,
        Ignore,
        RestartInstigator,
        IgnoreInstigator,
    };
}
