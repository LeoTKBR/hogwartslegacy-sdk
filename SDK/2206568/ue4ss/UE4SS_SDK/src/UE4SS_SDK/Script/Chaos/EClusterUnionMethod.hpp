#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EClusterUnionMethod : uint8
    {
        PointImplicit,
        DelaunayTriangulation,
        MinimalSpanningSubsetDelaunayTriangulation,
        PointImplicitAugmentedWithMinimalDelaunay,
        None,
    };
}
