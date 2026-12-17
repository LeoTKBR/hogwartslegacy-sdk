#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFFTWindowType : uint8
    {
        None,
        Hamming,
        Hann,
        Blackman,
    };
}
