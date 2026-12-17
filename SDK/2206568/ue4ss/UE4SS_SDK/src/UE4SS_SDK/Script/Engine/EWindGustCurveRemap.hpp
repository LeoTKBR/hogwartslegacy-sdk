#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWindGustCurveRemap : uint8
    {
        None,
        Clamped,
        Unclamped,
        Limit,
    };
}
