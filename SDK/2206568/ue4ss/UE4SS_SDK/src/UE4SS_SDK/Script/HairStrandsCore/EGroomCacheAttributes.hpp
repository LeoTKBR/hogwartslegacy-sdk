#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroomCacheAttributes : uint8
    {
        None,
        Position,
        Width,
        Color = 0x4,
    };
}
