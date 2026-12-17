#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDoorLockLevel : uint8
    {
        Unlocked,
        Level_1,
        Level_2,
        Level_3,
        NeedsKeyToUnlock,
        ChildLock,
    };
}
