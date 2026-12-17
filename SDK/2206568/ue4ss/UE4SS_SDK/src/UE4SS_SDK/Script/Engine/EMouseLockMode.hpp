#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMouseLockMode : uint8
    {
        DoNotLock,
        LockOnCapture,
        LockAlways,
        LockInFullscreen,
    };
}
