#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStaticMeshReductionTerimationCriterion : uint8
    {
        Triangles,
        Vertices,
        Any,
    };
}
