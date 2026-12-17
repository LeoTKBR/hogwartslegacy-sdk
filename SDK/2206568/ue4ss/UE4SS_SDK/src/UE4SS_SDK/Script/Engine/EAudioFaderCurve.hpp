#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAudioFaderCurve : uint8
    {
        Linear,
        Logarithmic,
        SCurve,
        Sin,
        Count,
    };
}
