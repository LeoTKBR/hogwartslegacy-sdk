#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ESplinePointType
    {
        enum Type
        {
            Linear,
            Curve,
            Constant,
            CurveClamped,
            CurveCustomTangent,
        };
    }
}
