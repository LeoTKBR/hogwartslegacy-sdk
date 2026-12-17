#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EHoudiniAttributes
    {
        HOUDINI_ATTR_BEGIN,
        Position = 0x0,
        normal,
        Time,
        POINTID,
        LIFE,
        Color,
        Alpha,
        Velocity,
        Type,
        Impulse,
        Age,
        HOUDINI_ATTR_SIZE,
        HOUDINI_ATTR_END = 0xA,
    };
}
