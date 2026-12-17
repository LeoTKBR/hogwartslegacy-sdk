#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELockDifficulty : uint8
    {
        Level_1,
        Level_2,
        Level_3,
        NeedsKey,
    };
}
