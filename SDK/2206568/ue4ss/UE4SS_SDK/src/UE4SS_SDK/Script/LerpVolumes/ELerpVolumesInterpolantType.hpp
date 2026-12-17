#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELerpVolumesInterpolantType : uint8
    {
        Unknown,
        Scalar,
        Integer,
        Vector,
        UnitDirection,
        Color,
        Tag,
    };
}
