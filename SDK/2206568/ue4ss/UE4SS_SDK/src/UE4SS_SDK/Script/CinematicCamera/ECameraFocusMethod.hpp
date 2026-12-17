#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraFocusMethod : uint8
    {
        DoNotOverride,
        Manual,
        Tracking,
        Disable,
        MAX,
    };
}
