#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMediaSoundComponentFFTSize : uint8
    {
        Min_64,
        Small_256,
        Medium_512,
        Large_1024,
    };
}
