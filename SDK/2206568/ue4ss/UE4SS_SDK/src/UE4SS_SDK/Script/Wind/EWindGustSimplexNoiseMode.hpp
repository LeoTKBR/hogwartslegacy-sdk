#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWindGustSimplexNoiseMode : uint8
    {
        Constant,
        Simple,
        XYPlane,
        Full3D,
    };
}
