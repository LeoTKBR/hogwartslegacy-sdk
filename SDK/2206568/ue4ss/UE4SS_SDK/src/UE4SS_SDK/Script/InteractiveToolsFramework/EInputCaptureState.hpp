#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInputCaptureState
    {
        Begin = 0x1,
        Continue,
        End,
        Ignore,
    };
}
