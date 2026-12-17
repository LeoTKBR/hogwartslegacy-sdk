#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EClusterConnectionTypeEnum : uint8
    {
        Chaos_PointImplicit,
        Chaos_DelaunayTriangulation,
        Chaos_MinimalSpanningSubsetDelaunayTriangulation,
        Chaos_PointImplicitAugmentedWithMinimalDelaunay,
        Chaos_None,
        Chaos_EClsuterCreationParameters_Max,
    };
}
