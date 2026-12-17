#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EInterpolationBlend
    {
        enum Type
        {
            Linear,
            Cubic,
            Sinusoidal,
            EaseInOutExponent2,
            EaseInOutExponent3,
            EaseInOutExponent4,
            EaseInOutExponent5,
            MAX,
        };
    }
}
