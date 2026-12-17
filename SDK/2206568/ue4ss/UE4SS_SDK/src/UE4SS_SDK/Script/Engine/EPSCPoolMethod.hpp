#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPSCPoolMethod : uint8
    {
        None,
        AutoRelease,
        ManualRelease,
        ManualRelease_OnComplete,
        FreeInPool,
    };
}
