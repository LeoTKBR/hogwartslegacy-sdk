#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETrafficFlow : uint8
    {
        Forward,
        Backwards,
        Bidirectional,
        Blocked,
        Random,
    };
}
