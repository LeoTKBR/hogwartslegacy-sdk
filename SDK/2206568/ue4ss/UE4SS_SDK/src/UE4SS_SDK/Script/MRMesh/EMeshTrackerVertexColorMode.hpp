#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMeshTrackerVertexColorMode : uint8
    {
        None,
        Confidence,
        Block,
    };
}
