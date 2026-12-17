#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ERoundingMode
    {
        HalfToEven,
        HalfFromZero,
        HalfToZero,
        FromZero,
        ToZero,
        ToNegativeInfinity,
        ToPositiveInfinity,
    };
}
