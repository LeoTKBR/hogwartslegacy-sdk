#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHoleFillOpFillType : uint8
    {
        TriangleFan,
        PolygonEarClipping,
        Planar,
        Minimal,
        Smooth,
    };
}
