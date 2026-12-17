#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXColorConvert : uint8
    {
        None,
        CLAMP,
        QUANTIZE,
        FROMHSB,
        XYZ,
        XYZW,
        XY,
        XYZWPAIR,
        PYRFORWARD,
        PYRUP,
        PYRRIGHT,
        RANGLE,
        RGANGLE,
    };
}
