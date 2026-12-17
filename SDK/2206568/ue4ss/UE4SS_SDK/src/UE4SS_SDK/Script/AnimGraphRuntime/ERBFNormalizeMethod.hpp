#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERBFNormalizeMethod : uint8
    {
        OnlyNormalizeAboveOne,
        AlwaysNormalize,
        NormalizeWithinMedian,
        NoNormalization,
    };
}
