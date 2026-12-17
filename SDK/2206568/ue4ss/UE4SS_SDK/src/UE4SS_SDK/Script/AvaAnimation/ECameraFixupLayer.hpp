#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraFixupLayer : uint8
    {
        Lowest,
        Passive,
        Active,
        Highest,
    };
}
